/*
 * XREFs of ?CreateInstance@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69C2DCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VPauseButton@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D40A (--$CreateAndInit@VPauseButton@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        CheckButton **a3)
{
  return DirectUI::CreateAndInit<PauseButton>(a1, a2, a3);
}
