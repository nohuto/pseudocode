/*
 * XREFs of sub_180214940 @ 0x180214940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021C5D0 @ 0x18021C5D0 (sub_18021C5D0.c)
 */

__int64 __fastcall sub_180214940(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7[2]; // [rsp+20h] [rbp-38h] BYREF

  v5 = sub_18021C5D0(a1 - 24, a2, v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64))(**(_QWORD **)(a1 + 1192) + 208LL))(
           *(_QWORD *)(a1 + 1192),
           v7,
           a3);
    sub_180035558(v7);
  }
  return (unsigned int)v5;
}
