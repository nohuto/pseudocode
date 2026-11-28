/*
 * XREFs of free @ 0x18014A43C
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x18014A1D0 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x18024E7AC (CreateFileForWrite.c)
 *     GetZipRelativeFileName @ 0x18024EB84 (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x18024ED0C (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18024EDDC (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x18024EF14 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x18024F6E8 (StringUtf16ToUtf8.c)
 *     PathCreateDirectory @ 0x18024FBB8 (PathCreateDirectory.c)
 *     PathDecompose @ 0x18024FD5C (PathDecompose.c)
 *     Free @ 0x1802B0B08 (Free_ea_1802B0B08.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
