/*
 * XREFs of NtfsVerifyAndFixSecurityId @ 0x1C0253CBC
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C02524EC (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C0112A18 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C02502D0 (NtfsRepairStandardInformationSecurityId.c)
 */

void __fastcall NtfsVerifyAndFixSecurityId(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 *v10; // rdi
  int v11; // r14d
  int v12; // [rsp+28h] [rbp-50h]
  const void *v13[7]; // [rsp+40h] [rbp-38h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+20h] BYREF

  v10 = *(__int64 **)(a1 + 96);
  v13[1] = v10;
  v11 = *(_DWORD *)(*(unsigned __int16 *)(a4 + 20) + a4 + 52);
  Bcb = 0LL;
  v13[0] = 0LL;
  if ( v11 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10[13] + 168), v10[13], 0);
    if ( !MapSecurityIdToSecurityDescriptorHeaderUnsafe((_DWORD *)a1, (__int64)v10, v11, v13, (__int64)&Bcb) )
      NtfsRepairStandardInformationSecurityId(a1, a2, a3, a4, a5, v12, a6);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v10[13] + 168), 0);
  }
}
