/*
 * XREFs of Alloc @ 0x1802B2AC0
 * Callers:
 *     CreateZipWriter @ 0x1802B25C8 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x1802B2828 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1802B2960 (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x1802B2CC4 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1802B2F00 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802B3214 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802B3464 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802B35B4 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802B37D0 (ZippFileWriterWriteRawData.c)
 * Callees:
 *     _o_malloc_0 @ 0x180149B74 (_o_malloc_0.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     LogErrorFxn @ 0x1802B272C (LogErrorFxn.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Alloc(__int64 a1, size_t a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  void *v6; // rax
  void *v7; // rsi
  int v8; // edx

  v3 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( !a2 || !a3 )
  {
    v8 = -2147024809;
    v3 = -2147024809;
    goto LABEL_13;
  }
  if ( a1 && *(_QWORD *)a1 )
    v6 = (void *)(*(__int64 (__fastcall **)(_QWORD))a1)(*(_QWORD *)(a1 + 16));
  else
    v6 = o_malloc_0(a2);
  v7 = v6;
  if ( !v6 )
  {
    v3 = -2147024882;
    v8 = -2147024882;
LABEL_13:
    LogErrorFxn(a1, v8);
    return v3;
  }
  memset_0(v6, 0, a2);
  *a3 = v7;
  return v3;
}
