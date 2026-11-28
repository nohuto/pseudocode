/*
 * XREFs of ZipFileWriterCleanup @ 0x1802B0C4C
 * Callers:
 *     CreateZipFromDirectory @ 0x18024E8A8 (CreateZipFromDirectory.c)
 *     ZipWriterWriteFile @ 0x1802B090C (ZipWriterWriteFile.c)
 * Callees:
 *     Free @ 0x1802B0B08 (Free_ea_1802B0B08.c)
 */

void __fastcall ZipFileWriterCleanup(__int64 a1)
{
  if ( a1 )
    Free(*(_QWORD *)(a1 + 8), *(void **)(a1 + 16));
}
