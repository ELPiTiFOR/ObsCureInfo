CC = gcc.exe

CPPFLAGS = \
	-Isrc \
	-Isrc/room \
	-Isrc/item \

HEAD = \
	src/room/room.h \
	src/item/item.h \
	src/item/map_id.h \
	src/item/document_id.h \
	src/obscure_paths/obscure_paths.h \

CFLAGS = -std=c99 #-g

SRC = \
	src/room/room.c \
	src/room/room_lists.c \
	src/item/item.c \
	src/item/item_lists.c \
	src/item/map_id.c \
	src/item/document_id.c \
	src/obscure_paths/obscure_paths.c \

OBJ = ${SRC:.c=.o}

SRC_main = \
	$(SRC) \
	src/main.c \

OBJ_main = ${SRC_main:.c=.o}

main: $(OBJ_main)
	$(CC) -o $@ $^

# Build DLL
lib: ObsCureInfo.dll

ObsCureInfo.dll: $(OBJ)
	mkdir lib\ObsCureInfoHeader
	$(CC) -shared -o lib\$@ $^ -Wl,--out-implib,lib\libObsCureInfo.dll.a
	cp $(HEAD) lib\ObsCureInfoHeader

clean:
	$(RM) main $(OBJ_main)
	$(RM) -r lib