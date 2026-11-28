/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CSplashScreenElement@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1803C9940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall CSplashScreenElement::_SelfLayoutUpdateDesiredSize(
        CSplashScreenElement *this,
        _DWORD *a2,
        int a3,
        struct DirectUI::Surface *a4)
{
  unsigned int v5; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  struct tagSIZE result; // rax
  char v11; // [rsp+48h] [rbp+10h] BYREF

  v5 = (unsigned int)a4;
  v8 = StrToID(L"eltAppImage");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  if ( Descendent )
    DirectUI::Element::_UpdateDesiredSize(Descendent, (unsigned int)&v11, a3, (struct DirectUI::Surface *)v5);
  result = (struct tagSIZE)a2;
  *a2 = a3;
  a2[1] = v5;
  return result;
}
