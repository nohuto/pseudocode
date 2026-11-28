/*
 * XREFs of sub_180052510 @ 0x180052510
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800525D0 @ 0x1800525D0 (sub_1800525D0.c)
 *     sub_180053170 @ 0x180053170 (sub_180053170.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D83D0 @ 0x1802D83D0 (sub_1802D83D0.c)
 */

__int64 __fastcall sub_180052510(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v8; // rdx
  int v9; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *(_BYTE *)(a1 + 32) = 0;
  v4 = sub_180053170(&v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940(
      retaddr,
      172LL,
      "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (unsigned int)v4);
  }
  else
  {
    if ( v9 != 65539 )
    {
      v5 = -2147023881;
      sub_1802D83D0(
        retaddr,
        175LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        2147943415LL,
        "DesktopDictionary::ReadVersionInfo fails due to %d",
        (unsigned int)&v9);
      goto LABEL_12;
    }
    v5 = 0;
  }
  if ( v5 < 0 )
  {
LABEL_12:
    v8 = 32LL;
    goto LABEL_14;
  }
  *(_BYTE *)(a1 + 32) = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 8LL))(a1 + 16, a2);
  v5 = v6;
  if ( v6 < 0 )
    sub_1800D1940(
      retaddr,
      182LL,
      "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (unsigned int)v6);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v8 = 34LL;
  }
  else
  {
    v5 = sub_1800525D0(a1, a2);
    if ( v5 >= 0 )
    {
      *(_BYTE *)(a1 + 32) = 0;
      return 0LL;
    }
    v8 = 35LL;
  }
LABEL_14:
  sub_1800D1940(retaddr, v8, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", (unsigned int)v5);
  return (unsigned int)v5;
}
