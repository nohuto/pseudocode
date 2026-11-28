/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x103A6870
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInitActive@VCSplashScreenElement@@@@YGJIPAVElement@DirectUI@@PAKPAPAV01@H@Z @ 0x103A5B41 (--$CreateAndInitActive@VCSplashScreenElement@@@@YGJIPAVElement@DirectUI@@PAKPAPAV01@H@Z.c)
 */

int __thiscall DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return CreateAndInitActive<CSplashScreenElement>((int)this, a2, a3, a4, (int)this);
}
