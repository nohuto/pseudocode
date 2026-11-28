/*
 * XREFs of sub_180249E60 @ 0x180249E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180249E60(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 1;
  v4 = *(_QWORD *)(a1 + 64);
  if ( !v4 || !a2 || !a3 )
    return 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  v6 = v5;
  if ( v5 < 0 )
    sub_180121B74(
      (int)retaddr,
      91,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      v5);
  return v6;
}
