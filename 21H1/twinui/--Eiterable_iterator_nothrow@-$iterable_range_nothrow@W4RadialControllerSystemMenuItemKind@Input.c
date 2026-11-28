/*
 * XREFs of ??Eiterable_iterator_nothrow@?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QAEAAV012@XZ @ 0x102A1345
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x102A262E (-SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU-$IIterable@W4RadialControllerSy.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD **__thiscall wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_iterator_nothrow::operator++(
        _DWORD **this)
{
  char v3; // [esp+Bh] [ebp-1h] BYREF

  *(_DWORD *)(*this)[2] = (*(int (__thiscall **)(_DWORD, _DWORD, char *))(*(_DWORD *)**this + 32))(
                            *(_DWORD *)(*(_DWORD *)**this + 32),
                            **this,
                            &v3);
  if ( *(int *)(*this)[2] >= 0
    && v3
    && (*(_DWORD *)(*this)[2] = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *))(*(_DWORD *)**this + 24))(
                                  *(_DWORD *)(*(_DWORD *)**this + 24),
                                  **this,
                                  *this + 1),
        *(int *)(*this)[2] >= 0) )
  {
    this[1] = (_DWORD *)((char *)this[1] + 1);
  }
  else
  {
    this[1] = (_DWORD *)-1;
  }
  return this;
}
