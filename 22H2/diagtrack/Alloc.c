/*
 * XREFs of Alloc @ 0x1802B0A6C
 * Callers:
 *     CreateZipWriter @ 0x1802B0574 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x1802B07D4 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1802B090C (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x1802B0C70 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1802B0EAC (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802B11C0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802B1410 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802B1560 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802B177C (ZippFileWriterWriteRawData.c)
 * Callees:
 *     _o_malloc_0 @ 0x18014A454 (_o_malloc_0.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     LogErrorFxn @ 0x1802B06D8 (LogErrorFxn.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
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
