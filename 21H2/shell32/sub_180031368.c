/*
 * XREFs of sub_180031368 @ 0x180031368
 * Callers:
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 * Callees:
 *     sub_180031444 @ 0x180031444 (sub_180031444.c)
 *     sub_1800322D8 @ 0x1800322D8 (sub_1800322D8.c)
 *     sub_180032E70 @ 0x180032E70 (sub_180032E70.c)
 *     sub_180067F20 @ 0x180067F20 (sub_180067F20.c)
 *     sub_1800810B0 @ 0x1800810B0 (sub_1800810B0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180031368(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  char v5; // al
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = sub_180032E70();
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800D1940(retaddr, 553LL, "shell\\shell32\\propertreehost.cpp", (unsigned int)v2);
    return v3;
  }
  if ( (unsigned __int8)sub_1800322D8() )
    return 1LL;
  v11 = *(_QWORD *)(a1 + 520);
  sub_180031444(&v12, &v11);
  v4 = v12;
  if ( !v12 )
  {
    v7 = -2147024882;
    v9 = 2147942414LL;
    v10 = 559LL;
LABEL_13:
    sub_1800D1940(retaddr, v10, "shell\\shell32\\propertreehost.cpp", v9);
    goto LABEL_6;
  }
  v5 = sub_1800810B0(a1, *(_QWORD *)(a1 + 520));
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 416) + 48LL))(
         *(_QWORD *)(a1 + 416),
         *(_QWORD *)(a1 + 520),
         32LL,
         v5 != 0 ? 2 : 0,
         v4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)v6;
    v10 = 562LL;
    goto LABEL_13;
  }
  v7 = 0;
LABEL_6:
  if ( v4 )
    sub_180067F20(v4);
  return v7;
}
