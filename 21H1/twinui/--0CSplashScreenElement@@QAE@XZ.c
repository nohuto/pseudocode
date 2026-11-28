/*
 * XREFs of ??0CSplashScreenElement@@QAE@XZ @ 0x103A611D
 * Callers:
 *     ??$CreateAndInitActive@VCSplashScreenElement@@@@YGJIPAVElement@DirectUI@@PAKPAPAV01@H@Z @ 0x103A5B41 (--$CreateAndInitActive@VCSplashScreenElement@@@@YGJIPAVElement@DirectUI@@PAKPAPAV01@H@Z.c)
 * Callees:
 *     <none>
 */

CSplashScreenElement *__thiscall CSplashScreenElement::CSplashScreenElement(CSplashScreenElement *this)
{
  CSplashScreenElement *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CSplashScreenElement::`vftable';
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  result = this;
  *((_DWORD *)this + 34) = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  *((_DWORD *)this + 39) = 100;
  return result;
}
