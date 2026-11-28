/*
 * XREFs of sub_18005E850 @ 0x18005E850
 * Callers:
 *     <none>
 * Callees:
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005E850(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 1;
  v3 = *(_QWORD *)(a1 + 64);
  if ( !v3 || !a2 )
    return 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  v6 = v5;
  if ( v5 < 0 )
    sub_180121B74(
      retaddr,
      81LL,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (unsigned int)v5);
  return v6;
}
