/*
 * XREFs of ??0?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@QAE@I@Z @ 0x1014D524
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@@Z @ 0x1014DA38 (-IsPropertyStringValueRegExMatch@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@@Z.c)
 * Callees:
 *     ?SetCount@?$CAtlArray@PAXV?$CElementTraits@PAX@ATL@@@ATL@@QAE_NIH@Z @ 0x1014EF09 (-SetCount@-$CAtlArray@PAXV-$CElementTraits@PAX@ATL@@@ATL@@QAE_NIH@Z.c)
 */

_DWORD *__thiscall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::CAtlREMatchContext<ATL::CAtlRECharTraitsW>(
        _DWORD *this,
        int a2)
{
  _DWORD *result; // eax

  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  this[8] = 0;
  *this = 0;
  this[9] = 0;
  ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount(256, this + 5);
  this[1] = 0;
  result = this;
  this[2] = 0;
  return result;
}
