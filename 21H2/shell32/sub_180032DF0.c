/*
 * XREFs of sub_180032DF0 @ 0x180032DF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032E70 @ 0x180032E70 (sub_180032E70.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180032DF0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE v7[8]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = sub_180032E70(a1 - 352);
  v5 = v4;
  if ( v4 >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _BYTE *))(**(_QWORD **)(a1 + 168) + 56LL))(
             *(_QWORD *)(a1 + 168),
             a2,
             0x10000000LL,
             v7);
  sub_1800D1940(retaddr, 1459LL, "shell\\shell32\\propertreehost.cpp", (unsigned int)v4);
  return v5;
}
