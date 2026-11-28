/*
 * XREFs of sub_180052870 @ 0x180052870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180052C00 @ 0x180052C00 (sub_180052C00.c)
 *     sub_180052FF4 @ 0x180052FF4 (sub_180052FF4.c)
 *     sub_180053170 @ 0x180053170 (sub_180053170.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1802D83D0 @ 0x1802D83D0 (sub_1802D83D0.c)
 */

__int64 __fastcall sub_180052870(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // edx
  __int64 v8; // rdx
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  char v10; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = sub_180053170(a1 + 104);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940(retaddr, 1027LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v4);
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 104);
    if ( (unsigned int)(v6 - 65537) > 1 )
    {
      v5 = -2147023881;
      sub_1802D83D0(
        retaddr,
        1031LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        2147943415LL,
        "DesktopData::ReadVersionInfo fails due to %d",
        v6);
      goto LABEL_14;
    }
    v5 = 0;
  }
  if ( v5 < 0 )
  {
LABEL_14:
    v8 = 116LL;
    goto LABEL_16;
  }
  v9 = 0LL;
  v10 = 1;
  v5 = sub_180052FF4(a2, &v9);
  if ( v10 )
    sub_1800AF488(a1 + 24, v9);
  if ( v5 < 0 )
    sub_1800D1940(retaddr, 1045LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v5);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v8 = 117LL;
  }
  else
  {
    v5 = sub_180052C00(a1, a2);
    if ( v5 >= 0 )
      return 0LL;
    v8 = 118LL;
  }
LABEL_16:
  sub_1800D1940(retaddr, v8, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v5);
  return (unsigned int)v5;
}
