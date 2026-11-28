/*
 * XREFs of sub_1803EAFD0 @ 0x1803EAFD0
 * Callers:
 *     sub_1803EB080 @ 0x1803EB080 (sub_1803EB080.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDD84 @ 0x1803EDD84 (sub_1803EDD84.c)
 *     sub_1803EDF48 @ 0x1803EDF48 (sub_1803EDF48.c)
 *     sub_1803EE45C @ 0x1803EE45C (sub_1803EE45C.c)
 *     sub_1803EE4BC @ 0x1803EE4BC (sub_1803EE4BC.c)
 */

__int64 __fastcall sub_1803EAFD0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // eax
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v11 = a3;
  v8 = sub_1803EE4BC(a1, a3);
  v9 = sub_1803EDF48(a1, v8);
  if ( v9 >= 0 )
  {
    v9 = sub_1803EE45C(a1, &v11);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64))(**(_QWORD **)(a1 + 160) + 40LL))(
             *(_QWORD *)(a1 + 160),
             a2,
             v11,
             a4,
             a5);
      sub_1803EDD84(a1, &v11);
    }
  }
  return (unsigned int)v9;
}
