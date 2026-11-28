/*
 * XREFs of ??_ECContactVideoCallActivatedEventArgs@@UAEPAXI@Z @ 0x10220260
 * Callers:
 *     ??_ECContactPostActivatedEventArgs@@W7AEPAXI@Z @ 0x10159550 (--_ECContactPostActivatedEventArgs@@W7AEPAXI@Z.c)
 * Callees:
 *     ??1CContactPostActivatedEventArgs@@UAE@XZ @ 0x1021FF03 (--1CContactPostActivatedEventArgs@@UAE@XZ.c)
 */

CContactVideoCallActivatedEventArgs *__thiscall CContactVideoCallActivatedEventArgs::`vector deleting destructor'(
        CContactVideoCallActivatedEventArgs *this,
        char a2)
{
  CContactPostActivatedEventArgs::~CContactPostActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
