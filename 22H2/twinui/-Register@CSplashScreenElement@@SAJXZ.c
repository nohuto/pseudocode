/*
 * XREFs of ?Register@CSplashScreenElement@@SAJXZ @ 0x1803C73A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803C7238 (-Register@-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplashScree.c)
 */

__int64 __fastcall CSplashScreenElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>::Register(
           a1,
           a2,
           a3);
}
