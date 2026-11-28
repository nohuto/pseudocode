/*
 * XREFs of ?_OnBaseSize@CPropertyControlBase@@AAEXPAUHWND__@@IHH@Z @ 0x69BE8347
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AAEXXZ @ 0x69BE7B15 (-_EnableTooltip@CPropertyControlBase@@AAEXXZ.c)
 */

void __thiscall CPropertyControlBase::_OnBaseSize(CPropertyControlBase *this, HWND a2, unsigned int a3, int a4, int a5)
{
  int X; // [esp+4h] [ebp-14h] BYREF
  int Y; // [esp+8h] [ebp-10h]
  int v8; // [esp+Ch] [ebp-Ch]
  int v9; // [esp+10h] [ebp-8h]

  if ( !a3 && *((_DWORD *)this + 16) )
  {
    (*(void (__thiscall **)(CPropertyControlBase *, _DWORD, _DWORD, int *))(*(_DWORD *)this + 88))(
      this,
      *((_DWORD *)this + 15),
      0,
      &X);
    SetWindowPos(*((HWND *)this + 16), 0, X, Y, v8 - X, v9 - Y, 0x14u);
  }
  if ( (*((_BYTE *)this + 120) & 2) != 0 )
    CPropertyControlBase::_EnableTooltip((HWND *)this);
}
