/*
 * XREFs of LogErrorFxn @ 0x1802B272C
 * Callers:
 *     CreateFileForWrite @ 0x18024FB1C (CreateFileForWrite.c)
 *     CreateZipFromDirectory @ 0x18024FC18 (CreateZipFromDirectory.c)
 *     GetFileReadRoutines @ 0x18024FDA4 (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x18024FDF4 (GetFileTimeStamp.c)
 *     GetFileWriteRoutines @ 0x18024FEB8 (GetFileWriteRoutines.c)
 *     GetZipRelativeFileName @ 0x18024FEF4 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x180250000 (OpenFileForRead.c)
 *     WriteDirectoryToZip @ 0x18025007C (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18025014C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x180250284 (WriteFilesByPathToZip.c)
 *     ConvertFileTimeToDosTime @ 0x18025065C (ConvertFileTimeToDosTime.c)
 *     ConvertSystemTimeToDosTime @ 0x180250738 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x1802507D4 (StringDuplicate.c)
 *     StringEquals @ 0x18025089C (StringEquals.c)
 *     StringFindChar @ 0x1802508D8 (StringFindChar.c)
 *     StringLength @ 0x18025098C (StringLength.c)
 *     StringReplaceChars @ 0x1802509E8 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x180250A58 (StringUtf16ToUtf8.c)
 *     FileReadRoutine @ 0x180250BE0 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x180250C70 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x180250D20 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x180250DA0 (FileWriteRoutine.c)
 *     PathDecompose @ 0x1802510CC (PathDecompose.c)
 *     CreateZipWriter @ 0x1802B25C8 (CreateZipWriter.c)
 *     WriteFileToZip @ 0x1802B26C4 (WriteFileToZip.c)
 *     ZipWriterWriteCd @ 0x1802B2784 (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x1802B2828 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1802B2960 (ZipWriterWriteFile.c)
 *     Alloc @ 0x1802B2AC0 (Alloc.c)
 *     Read @ 0x1802B2B98 (Read.c)
 *     Size @ 0x1802B2BE0 (Size.c)
 *     Write @ 0x1802B2C4C (Write.c)
 *     ZipFileWriterWriteCde @ 0x1802B2CC4 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1802B2F00 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802B3214 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802B3464 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802B35B4 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802B37D0 (ZippFileWriterWriteRawData.c)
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
    v3 = (dword_180397150 + 1) % 32;
    v4 = dword_180397150;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_180397150, v3, dword_180397150) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
