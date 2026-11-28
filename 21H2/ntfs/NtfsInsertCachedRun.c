/*
 * XREFs of NtfsInsertCachedRun @ 0x1C01F8C80
 * Callers:
 *     NtfsScanEntireBitmap @ 0x1C019B2CC (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsInsertCachedRunInTier @ 0x1C0013664 (NtfsInsertCachedRunInTier.c)
 *     NtfsTieredLcnLength @ 0x1C0114DF8 (NtfsTieredLcnLength.c)
 */

char __fastcall NtfsInsertCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v7; // rdi
  _QWORD *i; // rbx
  bool v9; // r14
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h] BYREF
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF

  v13 = 0LL;
  v11 = 0LL;
  if ( !a4 )
    return 0;
  v7 = (_QWORD *)(a2 + 512);
  for ( i = *(_QWORD **)(a2 + 512); i != v7; i = (_QWORD *)*i )
  {
    v12 = 0LL;
    do
    {
      v9 = NtfsTieredLcnLength(a1, (__int64)(i - 1), a3, a4, &v13, &v11, &v12);
      if ( v13 == -1 )
        break;
      if ( !NtfsInsertCachedRunInTier(a1, i - 1, v13, v11) )
        return 0;
    }
    while ( v9 );
  }
  return 1;
}
