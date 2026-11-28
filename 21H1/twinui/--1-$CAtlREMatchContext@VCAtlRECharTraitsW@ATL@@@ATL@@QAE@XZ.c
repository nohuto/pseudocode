/*
 * XREFs of ??1?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@QAE@XZ @ 0x1014D55D
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@@Z @ 0x1014DA38 (-IsPropertyStringValueRegExMatch@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@@Z.c)
 * Callees:
 *     _free @ 0x10126905 (_free.c)
 */

void __thiscall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::~CAtlREMatchContext<ATL::CAtlRECharTraitsW>(
        void **this)
{
  if ( this[5] )
    free(this[5]);
  operator delete[](this[4]);
  this[4] = 0;
  operator delete[](this[3]);
  this[3] = 0;
}
