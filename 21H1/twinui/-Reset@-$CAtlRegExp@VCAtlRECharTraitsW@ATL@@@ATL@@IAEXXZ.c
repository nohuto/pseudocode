/*
 * XREFs of ?Reset@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEXXZ @ 0x1014EEE5
 * Callers:
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE?AW4REParseError@2@PBGH@Z @ 0x1014E100 (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE-AW4REParseError@2@PBGH@Z.c)
 * Callees:
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAE_NIH@Z @ 0x1014EF46 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Reset(_DWORD *this)
{
  int result; // eax

  result = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
             0,
             this);
  this[6] = 0;
  this[5] = 0;
  *this = 0;
  this[7] = 1;
  return result;
}
