/*
 * XREFs of Free @ 0x1802B0B08
 * Callers:
 *     CreateZipFromDirectory @ 0x18024E8A8 (CreateZipFromDirectory.c)
 *     CreateZipWriter @ 0x1802B0574 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x1802B07D4 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1802B090C (ZipWriterWriteFile.c)
 *     ZipFileWriterCleanup @ 0x1802B0C4C (ZipFileWriterCleanup.c)
 *     ZipFileWriterWriteCde @ 0x1802B0C70 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1802B0EAC (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802B11C0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802B1410 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802B1560 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802B177C (ZippFileWriterWriteRawData.c)
 * Callees:
 *     free @ 0x18014A43C (free.c)
 */

void __fastcall Free(__int64 a1, void *a2)
{
  void (__fastcall *v2)(_QWORD); // rax

  if ( a2 )
  {
    if ( a1 && (v2 = *(void (__fastcall **)(_QWORD))(a1 + 8)) != 0LL )
      v2(*(_QWORD *)(a1 + 16));
    else
      free(a2);
  }
}
