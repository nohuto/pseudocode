/*
 * XREFs of sub_18043E660 @ 0x18043E660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180030E40 @ 0x180030E40 (sub_180030E40.c)
 *     sub_1800311B0 @ 0x1800311B0 (sub_1800311B0.c)
 *     sub_180031210 @ 0x180031210 (sub_180031210.c)
 *     Shell_MergeMenus @ 0x1800BC860 (Shell_MergeMenus.c)
 *     sub_1800BCBA0 @ 0x1800BCBA0 (sub_1800BCBA0.c)
 */

__int64 __fastcall sub_18043E660(__int64 a1, HMENU a2, UINT a3, UINT a4, UINT uIDAdjustMax)
{
  __int16 v6; // di
  UINT v8; // ebx
  HMENU v9; // rsi
  int v10; // eax
  int v11; // eax
  int v12; // eax

  v6 = a4;
  v8 = a4;
  v9 = sub_1800BCBA0(hInstance, 0x113u);
  if ( v9 )
  {
    v10 = sub_180030E40();
    CheckMenuItem(v9, 3u, v10 != 0 ? 8 : 0);
    v11 = sub_1800311B0();
    CheckMenuItem(v9, 1u, v11 != 0 ? 8 : 0);
    v12 = sub_180031210();
    CheckMenuItem(v9, 2u, v12 != 0 ? 8 : 0);
    LOWORD(v8) = Shell_MergeMenus(a2, v9, a3, v8, uIDAdjustMax, 6u);
    DestroyMenu(v9);
  }
  return (unsigned __int16)(v8 - v6);
}
