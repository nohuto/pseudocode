/*
 * XREFs of sub_180350B40 @ 0x180350B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180350B40(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 16) + 56LL))(
         *(_QWORD *)(a1 + 16),
         a2,
         &v6);
  if ( !v4 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 80LL))(*(_QWORD *)(a1 + 16), a2);
    if ( v4 >= 0 )
      sub_18004C7D0(*(int **)(a1 + 24), v6);
  }
  return (unsigned int)v4;
}
