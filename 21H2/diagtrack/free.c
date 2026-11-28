/*
 * XREFs of free @ 0x180149B5C
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x1801498F0 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x18024FB1C (CreateFileForWrite.c)
 *     GetZipRelativeFileName @ 0x18024FEF4 (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x18025007C (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18025014C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x180250284 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x180250A58 (StringUtf16ToUtf8.c)
 *     PathCreateDirectory @ 0x180250F28 (PathCreateDirectory.c)
 *     PathDecompose @ 0x1802510CC (PathDecompose.c)
 *     Free @ 0x1802B2B5C (Free_ea_1802B2B5C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
