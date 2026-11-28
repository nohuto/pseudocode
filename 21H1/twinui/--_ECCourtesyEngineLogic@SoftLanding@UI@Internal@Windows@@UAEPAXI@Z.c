/*
 * XREFs of ??_ECCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UAEPAXI@Z @ 0x103A2840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *__thiscall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`vector deleting destructor'(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*((_DWORD *)this + 13);
  *(_DWORD *)this = &Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`vftable';
  operator delete(v4);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
