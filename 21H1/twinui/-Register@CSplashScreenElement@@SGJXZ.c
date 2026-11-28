/*
 * XREFs of ?Register@CSplashScreenElement@@SGJXZ @ 0x103A6C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x103A6B97 (-Register@-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplashScree.c)
 */

int __stdcall CSplashScreenElement::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>::Register(
           v1,
           v2,
           v3);
}
