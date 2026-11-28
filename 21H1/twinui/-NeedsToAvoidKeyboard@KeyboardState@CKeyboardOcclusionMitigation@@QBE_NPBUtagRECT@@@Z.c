/*
 * XREFs of ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QBE_NPBUtagRECT@@@Z @ 0x100D8EA2
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 * Callees:
 *     _IsUnmaximizeAppEnabled @ 0x100D8EFF (_IsUnmaximizeAppEnabled.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __thiscall CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
        CKeyboardOcclusionMitigation::KeyboardState *this,
        const struct tagRECT *lprc)
{
  char v2; // bl
  unsigned int v4; // ecx
  tagRECT rcDst; // [esp+Ch] [ebp-14h] BYREF

  v2 = 0;
  if ( MonitorFromRect(lprc, 0) == *(HMONITOR *)this
    && IntersectRect(&rcDst, lprc, (const RECT *)((char *)this + 4))
    && ((unsigned __int8)IsUnmaximizeAppEnabled(v4)
     || lprc->left > *((_DWORD *)this + 5)
     || lprc->right < *((_DWORD *)this + 7)
     || lprc->top > *((_DWORD *)this + 6)
     || lprc->bottom < *((_DWORD *)this + 8)) )
  {
    return 1;
  }
  return v2;
}
