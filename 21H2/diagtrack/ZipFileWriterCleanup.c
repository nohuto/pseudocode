/*
 * XREFs of ZipFileWriterCleanup @ 0x1802B2CA0
 * Callers:
 *     CreateZipFromDirectory @ 0x18024FC18 (CreateZipFromDirectory.c)
 *     ZipWriterWriteFile @ 0x1802B2960 (ZipWriterWriteFile.c)
 * Callees:
 *     Free @ 0x1802B2B5C (Free_ea_1802B2B5C.c)
 */

void __fastcall ZipFileWriterCleanup(__int64 a1)
{
  if ( a1 )
    Free(*(_QWORD *)(a1 + 8), *(void **)(a1 + 16));
}
