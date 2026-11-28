/*
 * XREFs of sub_1800BCBA0 @ 0x1800BCBA0
 * Callers:
 *     sub_180003E30 @ 0x180003E30 (sub_180003E30.c)
 *     sub_180027890 @ 0x180027890 (sub_180027890.c)
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 *     sub_1801EEBC0 @ 0x1801EEBC0 (sub_1801EEBC0.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_180253610 @ 0x180253610 (sub_180253610.c)
 *     SHELL32_702 @ 0x180255950 (SHELL32_702.c)
 *     sub_180350FA0 @ 0x180350FA0 (sub_180350FA0.c)
 *     sub_18037EB70 @ 0x18037EB70 (sub_18037EB70.c)
 *     sub_18043E660 @ 0x18043E660 (sub_18043E660.c)
 *     sub_18044F570 @ 0x18044F570 (sub_18044F570.c)
 *     sub_180455790 @ 0x180455790 (sub_180455790.c)
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 *     sub_18047C024 @ 0x18047C024 (sub_18047C024.c)
 * Callees:
 *     <none>
 */

HMENU __fastcall sub_1800BCBA0(HINSTANCE a1, unsigned __int16 a2)
{
  HMENU result; // rax
  HMENU v3; // rdi
  HMENU SubMenu; // rbx

  result = LoadMenuW(a1, (LPCWSTR)a2);
  v3 = result;
  if ( result )
  {
    SubMenu = GetSubMenu(result, 0);
    RemoveMenu(v3, 0, 0x400u);
    DestroyMenu(v3);
    return SubMenu;
  }
  return result;
}
