/*
 * XREFs of sub_180243DA0 @ 0x180243DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 */

signed int __fastcall sub_180243DA0(LPARAM a1, HWND hWndParent)
{
  signed int result; // eax

  result = -2147418113;
  if ( *(_QWORD *)(a1 + 848) )
  {
    if ( sub_1800E7798(hInstance, (LPCWSTR)0x7000, hWndParent, (DLGPROC)sub_1802421B0, a1) <= 0 )
      return sub_1800B4744();
    else
      return 0;
  }
  return result;
}
