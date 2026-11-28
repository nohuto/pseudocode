/*
 * XREFs of LogErrorFxn @ 0x1802B06D8
 * Callers:
 *     CreateFileForWrite @ 0x18024E7AC (CreateFileForWrite.c)
 *     CreateZipFromDirectory @ 0x18024E8A8 (CreateZipFromDirectory.c)
 *     GetFileReadRoutines @ 0x18024EA34 (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x18024EA84 (GetFileTimeStamp.c)
 *     GetFileWriteRoutines @ 0x18024EB48 (GetFileWriteRoutines.c)
 *     GetZipRelativeFileName @ 0x18024EB84 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x18024EC90 (OpenFileForRead.c)
 *     WriteDirectoryToZip @ 0x18024ED0C (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18024EDDC (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x18024EF14 (WriteFilesByPathToZip.c)
 *     ConvertFileTimeToDosTime @ 0x18024F2EC (ConvertFileTimeToDosTime.c)
 *     ConvertSystemTimeToDosTime @ 0x18024F3C8 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x18024F464 (StringDuplicate.c)
 *     StringEquals @ 0x18024F52C (StringEquals.c)
 *     StringFindChar @ 0x18024F568 (StringFindChar.c)
 *     StringLength @ 0x18024F61C (StringLength.c)
 *     StringReplaceChars @ 0x18024F678 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x18024F6E8 (StringUtf16ToUtf8.c)
 *     FileReadRoutine @ 0x18024F870 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x18024F900 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x18024F9B0 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x18024FA30 (FileWriteRoutine.c)
 *     PathDecompose @ 0x18024FD5C (PathDecompose.c)
 *     CreateZipWriter @ 0x1802B0574 (CreateZipWriter.c)
 *     WriteFileToZip @ 0x1802B0670 (WriteFileToZip.c)
 *     ZipWriterWriteCd @ 0x1802B0730 (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x1802B07D4 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1802B090C (ZipWriterWriteFile.c)
 *     Alloc @ 0x1802B0A6C (Alloc.c)
 *     Read @ 0x1802B0B44 (Read.c)
 *     Size @ 0x1802B0B8C (Size.c)
 *     Write @ 0x1802B0BF8 (Write.c)
 *     ZipFileWriterWriteCde @ 0x1802B0C70 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1802B0EAC (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802B11C0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802B1410 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802B1560 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802B177C (ZippFileWriterWriteRawData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LogErrorFxn(__int64 a1, int a2)
{
  signed __int32 v3; // edx
  int v4; // ett
  char *v5; // rcx
  __int64 result; // rax

  do
  {
    v3 = (dword_180395130 + 1) % 32;
    v4 = dword_180395130;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_180395130, v3, dword_180395130) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
