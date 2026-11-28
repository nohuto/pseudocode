/*
 * XREFs of ??$element_cast@VTouchButton@DirectUI@@@@YGPAVTouchButton@DirectUI@@PAVElement@1@@Z @ 0x102AF1FF
 * Callers:
 *     ?StartRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x102AFF00 (-StartRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102B8370 (-OnInput@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 *     ?LoadElements@CTransportControlsElement@@QAEJPAVCDUIHost@@@Z @ 0x103C417C (-LoadElements@CTransportControlsElement@@QAEJPAVCDUIHost@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchButton@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x102AF178 (--$IsSubclassOf@VTouchButton@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<DirectUI::TouchButton>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<DirectUI::TouchButton>(this) )
    return this;
  return (void *)v2;
}
