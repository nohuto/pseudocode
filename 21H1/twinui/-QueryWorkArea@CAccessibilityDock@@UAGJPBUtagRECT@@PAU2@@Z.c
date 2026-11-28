/*
 * XREFs of ?QueryWorkArea@CAccessibilityDock@@UAGJPBUtagRECT@@PAU2@@Z @ 0x1019FA80
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_ForceUndock@CAccessibilityDock@@AAEXW4UNDOCK_REASON@@@Z @ 0x101A0A23 (-_ForceUndock@CAccessibilityDock@@AAEXW4UNDOCK_REASON@@@Z.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

int __thiscall CAccessibilityDock::QueryWorkArea(void *ecx0, const RECT *this, RECT *lprc1, LPRECT lprc)
{
  int v4; // ecx
  _BYTE v6[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_QueryWorkArea_Start,
      ecx0,
      1,
      v6);
  if ( !EqualRect(lprc1, this + 4) )
  {
    CopyRect((LPRECT)&this[4], lprc1);
    CAccessibilityDock::_ForceUndock(&this[-3].top, 0);
  }
  SetRectEmpty(lprc);
  if ( this[2].right )
  {
    CopyRect(lprc, lprc1);
    lprc->top = lprc->bottom - this[2].right;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_QueryWorkArea_Stop,
      v4,
      1,
      v6);
  return 0;
}
