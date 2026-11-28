/*
 * XREFs of ?CreateInstance@?$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAnimatedTouchButton@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VAnimatedTouchButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x103765CB (--$CreateAndInit@VAnimatedTouchButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<AnimatedTouchButton,int>((int)this, a2, a3, a4);
}
