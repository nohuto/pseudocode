/*
 * XREFs of ?_ControlHostHasFocus@@YGJPAVCAppControlHost@@@Z @ 0x698BEE0C
 * Callers:
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UAGJPAUtagMSG@@@Z @ 0x698BED50 (-TranslateAcceleratorIO@CSaveControlsModule@@UAGJPAUtagMSG@@@Z.c)
 *     ?HasFocusIO@CSaveControlsModule@@UAGJXZ @ 0x698BEDC0 (-HasFocusIO@CSaveControlsModule@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall _ControlHostHasFocus(_DWORD *this)
{
  int result; // eax
  int v2; // esi
  HWND Focus; // eax

  result = 1;
  if ( this )
  {
    v2 = this[34];
    if ( v2 )
    {
      Focus = GetFocus();
      return SHIsChildOrSelf(v2, Focus);
    }
  }
  return result;
}
