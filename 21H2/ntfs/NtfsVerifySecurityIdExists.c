/*
 * XREFs of NtfsVerifySecurityIdExists @ 0x1C0254A6C
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C024A28C (NtfsProcessRepairVerbInvalidSid.c)
 * Callees:
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C0112A18 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 */

bool __fastcall NtfsVerifySecurityIdExists(__int64 a1, int a2)
{
  __int64 v2; // rax
  bool v3; // bl
  PVOID Bcb; // [rsp+40h] [rbp+8h] BYREF
  const void *v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  Bcb = 0LL;
  v6 = 0LL;
  v3 = MapSecurityIdToSecurityDescriptorHeaderUnsafe((_DWORD *)a1, v2, a2, &v6, (__int64)&Bcb);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v3;
}
