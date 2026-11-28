/*
 * XREFs of ?QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1801304D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x180131830 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 */

__int64 __fastcall CAccessibilityDock::QueryWorkArea(
        CAccessibilityDock *this,
        const struct tagRECT *a2,
        struct tagRECT *a3)
{
  __int64 v6; // r8

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_QueryWorkArea_Start,
      a3,
      1LL);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 108)) )
  {
    CopyRect((LPRECT)((char *)this + 108), a2);
    CAccessibilityDock::_ForceUndock((char *)this - 88, 0LL);
  }
  SetRectEmpty(a3);
  if ( *((_DWORD *)this + 16) )
  {
    CopyRect(a3, a2);
    a3->top = a3->bottom - *((_DWORD *)this + 16);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_QueryWorkArea_Stop,
      v6,
      1LL);
  return 0LL;
}
