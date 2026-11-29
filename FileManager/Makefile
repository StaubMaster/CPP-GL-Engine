
NAME := FileManager.a
FANCY_NAME := Engine/FileManager

################################################################

DIR_SRC := src/
DIR_OBJ := obj/

################################################################

FILES := \
	FilePath.cpp \
	FilePathSegment.cpp \
	FilePathSegmentCollection.cpp \
	FileMode.cpp \
	FileSystemStat.cpp \
	FileSystemInfo.cpp \
	FileInfo.cpp \
	DirectoryInfo.cpp \
	TextExceptionBase.cpp \
	FileExceptions.cpp \
\
	FileParsing/StringHelp/CharPallet.cpp \
	FileParsing/StringHelp/CharPair.cpp \
	FileParsing/StringHelp/StringSection.cpp \
	FileParsing/StringHelp/StringRange.cpp \
	FileParsing/StringHelp/.cpp \
\
	FileParsing/TextCommand/Exceptions.cpp \
	FileParsing/TextCommand/Args.cpp \
	FileParsing/TextCommand/ArgsStream.cpp \
	FileParsing/TextCommand/Func.cpp \
	FileParsing/TextCommand/FuncNormal.cpp \
	FileParsing/TextCommand/Loop.cpp \
\
	FileParsing/Variables/Entry.cpp \
	FileParsing/Variables/Memory.cpp \
	FileParsing/Variables/Exception.cpp \
	FileParsing/Variables/Float.cpp \
\
	FileParsing/Binary/ByteBlock.cpp \
	FileParsing/Binary/ByteStreamBase.cpp \
	FileParsing/Binary/ByteStreamGetter.cpp \
	FileParsing/Binary/ByteStreamSetter.cpp \
	FileParsing/Binary/ByteStreamQueue.cpp \
	FileParsing/Binary/BitStreamBase.cpp \
	FileParsing/Binary/BitStreamGetter.cpp \
\
	FileParsing/DebugManager.cpp \
\
	FileFormat/PNG/ErrorDetection.cpp \
	FileFormat/PNG/Chunk.cpp \
	FileFormat/PNG/ZLIB.cpp \
	FileFormat/PNG/Huffman.cpp \
	FileFormat/PNG/DEFLATE.cpp \
	FileFormat/PNG/Filter.cpp \
	FileFormat/PNG/IHDR.cpp \
	FileFormat/PNG/PNG.cpp \
\
	FileFormat/BitMap/Exceptions.cpp \
	FileFormat/BitMap/Headers/BITMAPINFOHEADER.cpp \
	FileFormat/BitMap/BitMap.cpp \
\
	uint.cpp \
	Image.cpp \

################################################################

LIBRARYS  := $(NAME)
INCLUDES  := include/ ../ValueType/include/ ../Generics/include/
ARGUMENTS := 

################################################################

BASE_DIR := ../

include $(BASE_DIR)/MakefileArchiver.mk

################################################################
