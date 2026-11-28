/*
 * XREFs of ?HideToolTip@CInputLimiter@@IAEXXZ @ 0x69ADE10D
 * Callers:
 *     ?OnChar@CInputLimiter@@IAEHPAUHWND__@@AAIJ@Z @ 0x69ADE25A (-OnChar@CInputLimiter@@IAEHPAUHWND__@@AAIJ@Z.c)
 *     ?OnPaste@CInputLimiter@@IAEJPAUHWND__@@IJ@Z @ 0x69ADE381 (-OnPaste@CInputLimiter@@IAEJPAUHWND__@@IJ@Z.c)
 *     ?SubclassProc@CInputLimiter@@SGJPAUHWND__@@IIJIK@Z @ 0x69ADEAD0 (-SubclassProc@CInputLimiter@@SGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CInputLimiter::HideToolTip(HWND *this)
{
  _BYTE v2[12]; // [esp-4h] [ebp-Ch]

  if ( this[13] )
  {
    *(_DWORD *)v2 = 472;
    KillTimer(this[11], *(UINT_PTR *)v2);
    this[13] = 0;
  }
  if ( this[12] )
    SendMessageW(this[12], 0x411u, 0LL, *(LPARAM *)&v2[4]);
}
