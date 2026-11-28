/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CSplashScreenElement@@UAE?AUtagSIZE@@HHPAVSurface@DirectUI@@@Z @ 0x103A7020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall CSplashScreenElement::_SelfLayoutUpdateDesiredSize(
        CSplashScreenElement *this,
        _DWORD *a2,
        int a3,
        struct DirectUI::Surface *a4,
        int a5)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // eax
  _DWORD *result; // eax
  _BYTE v9[8]; // [esp+8h] [ebp-8h] BYREF

  v6 = StrToID(L"eltAppImage");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( Descendent )
    DirectUI::Element::_UpdateDesiredSize(Descendent, (int)v9, a3, a4);
  result = a2;
  *a2 = a3;
  a2[1] = a4;
  return result;
}
