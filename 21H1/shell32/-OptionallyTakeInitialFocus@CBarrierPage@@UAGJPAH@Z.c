/*
 * XREFs of ?OptionallyTakeInitialFocus@CBarrierPage@@UAGJPAH@Z @ 0x69BFB0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUIFramework_SetFocusByFocusIndicator@@YGJPAVElement@DirectUI@@@Z @ 0x69CF2AAD (-DUIFramework_SetFocusByFocusIndicator@@YGJPAVElement@DirectUI@@@Z.c)
 */

int __stdcall CBarrierPage::OptionallyTakeInitialFocus(CBarrierPage *this, int *a2)
{
  struct DirectUI::Element *v3; // [esp+0h] [ebp-8h]

  *a2 = 0;
  if ( DUIFramework_SetFocusByFocusIndicator(v3) >= 0
    && DirectUI::Element::GetKeyWithin((CBarrierPage *)((char *)this - 148)) )
  {
    *a2 = 1;
  }
  return 0;
}
