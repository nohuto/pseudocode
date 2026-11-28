/*
 * XREFs of Free @ 0x1802B2B5C
 * Callers:
 *     CreateZipFromDirectory @ 0x18024FC18 (CreateZipFromDirectory.c)
 *     CreateZipWriter @ 0x1802B25C8 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x1802B2828 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1802B2960 (ZipWriterWriteFile.c)
 *     ZipFileWriterCleanup @ 0x1802B2CA0 (ZipFileWriterCleanup.c)
 *     ZipFileWriterWriteCde @ 0x1802B2CC4 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1802B2F00 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802B3214 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802B3464 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802B35B4 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802B37D0 (ZippFileWriterWriteRawData.c)
 * Callees:
 *     free @ 0x180149B5C (free.c)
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
