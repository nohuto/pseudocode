/*
 * XREFs of ?SetExpandedBorder@@YGXPAUHWND__@@H@Z @ 0x69CD1B3B
 * Callers:
 *     ?Exec@CMenuDeskBar@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CD1550 (-Exec@CMenuDeskBar@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?_OnCreate@CMenuDeskBar@@MAEXXZ @ 0x69CD2470 (-_OnCreate@CMenuDeskBar@@MAEXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SetExpandedBorder(HWND a1, int a2)
{
  LONG WindowLongW; // edi
  LONG v5; // edi
  LONG dwNewLong; // [esp+Ch] [ebp-4h]

  WindowLongW = GetWindowLongW(a1, -16);
  dwNewLong = GetWindowLongW(a1, -20);
  if ( a2 )
    v5 = WindowLongW & 0xFF3FFFFF | 0x800000;
  else
    v5 = WindowLongW & 0xFF3FFFFF | 0x400000;
  SetWindowLongW(a1, -16, v5);
  SetWindowLongW(a1, -20, dwNewLong);
  SetWindowPos(a1, 0, 0, 0, 0, 0, 0x37u);
  UpdateWindow(a1);
}
