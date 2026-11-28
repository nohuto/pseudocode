/*
 * XREFs of sub_1800525D0 @ 0x1800525D0
 * Callers:
 *     sub_180052510 @ 0x180052510 (sub_180052510.c)
 * Callees:
 *     sub_1800526B4 @ 0x1800526B4 (sub_1800526B4.c)
 *     sub_180053114 @ 0x180053114 (sub_180053114.c)
 *     sub_1800ADD74 @ 0x1800ADD74 (sub_1800ADD74.c)
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800525D0(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = sub_180053114(&v12);
  if ( v4 < 0 )
  {
    v9 = 189LL;
LABEL_12:
    sub_1800D1940(retaddr, v9, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", (unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v12 > 0x100 )
    return 2147942487LL;
  v4 = sub_1800526B4(a1 + 64);
  if ( v4 < 0 )
  {
    v9 = 191LL;
    goto LABEL_12;
  }
  v5 = 0LL;
  if ( !v12 )
  {
LABEL_8:
    v4 = sub_1800ADD74(a1, 0LL, 0LL);
    if ( v4 >= 0 )
      return 0LL;
    v9 = 201LL;
    goto LABEL_12;
  }
  while ( 1 )
  {
    v6 = sub_1800B0978(a1, v5, &v11);
    if ( v6 < 0 )
      break;
    v7 = v11;
    *(_QWORD *)(v11 + 16) = a1;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, a2);
    if ( v6 < 0 )
    {
      v10 = 199LL;
      goto LABEL_17;
    }
    if ( ++v5 >= v12 )
      goto LABEL_8;
  }
  v10 = 195LL;
LABEL_17:
  sub_1800D1940(retaddr, v10, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", (unsigned int)v6);
  return (unsigned int)v6;
}
