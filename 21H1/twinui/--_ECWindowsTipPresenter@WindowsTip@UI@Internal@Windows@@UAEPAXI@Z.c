/*
 * XREFs of ??_ECWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAEPAXI@Z @ 0x10396870
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAE@XZ @ 0x103966E0 (--1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAE@XZ.c)
 */

Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *__thiscall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`vector deleting destructor'(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        char a2)
{
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::~CWindowsTipPresenter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
