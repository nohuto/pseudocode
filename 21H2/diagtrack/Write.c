/*
 * XREFs of Write @ 0x1802B2C4C
 * Callers:
 *     ZipWriterWriteEocd @ 0x1802B2828 (ZipWriterWriteEocd.c)
 *     ZipFileWriterWriteCde @ 0x1802B2CC4 (ZipFileWriterWriteCde.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802B3214 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802B3464 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802B35B4 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802B37D0 (ZippFileWriterWriteRawData.c)
 * Callees:
 *     LogErrorFxn @ 0x1802B272C (LogErrorFxn.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Write(_QWORD *a1, int a2, __int64 a3)
{
  int v3; // eax
  int v4; // edx
  unsigned int v5; // r10d

  if ( !a1 || !*a1 || !a2 || !a3 )
  {
    v4 = -2147024809;
    goto LABEL_9;
  }
  v3 = ((__int64 (__fastcall *)(_QWORD))*a1)(a1[1]);
  if ( v3 < 0 )
  {
    v4 = v3;
LABEL_9:
    LogErrorFxn((__int64)a1, v4);
    return v5;
  }
  return 0;
}
