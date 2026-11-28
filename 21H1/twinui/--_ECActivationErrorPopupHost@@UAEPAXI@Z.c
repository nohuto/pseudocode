/*
 * XREFs of ??_ECActivationErrorPopupHost@@UAEPAXI@Z @ 0x101A9E70
 * Callers:
 *     ??_ECActivationErrorPopupHost@@W7AEPAXI@Z @ 0x10155190 (--_ECActivationErrorPopupHost@@W7AEPAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UAE@XZ @ 0x100A676D (--1CThreadRefTaker@@UAE@XZ.c)
 */

CActivationErrorPopupHost *__thiscall CActivationErrorPopupHost::`vector deleting destructor'(
        CActivationErrorPopupHost *this,
        char a2)
{
  *((_DWORD *)this + 4) = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
