/*
 * XREFs of ?_DrawTooltipBg@CDragDropHelper@@AAEXPAUtagRECT@@0J@Z @ 0x69A90721
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A90264 (-_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A9045B (-_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTTipRect@CDragDropHelper@@AAEXPAUtagRECT@@00@Z @ 0x69A90F43 (-_GetTTipRect@CDragDropHelper@@AAEXPAUtagRECT@@00@Z.c)
 */

void __thiscall CDragDropHelper::_DrawTooltipBg(CDragDropHelper *this, struct tagRECT *a2, struct tagRECT *a3, int a4)
{
  HTHEME v5; // esi
  RECT pRect; // [esp+Ch] [ebp-18h] BYREF

  if ( a4 <= a3->right - a3->left )
    a3->right = a3->left + a4;
  CDragDropHelper::_GetTTipRect(this, a2, a3, &pRect);
  v5 = OpenThemeData(*((HWND *)this + 6), L"ToolTip");
  if ( v5 )
  {
    DrawThemeBackground(v5, *((HDC *)this + 18), 1, 0, &pRect, 0);
    CloseThemeData(v5);
  }
}
