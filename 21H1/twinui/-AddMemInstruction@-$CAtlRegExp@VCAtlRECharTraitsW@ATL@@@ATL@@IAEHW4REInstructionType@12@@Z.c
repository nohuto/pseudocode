/*
 * XREFs of ?AddMemInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z @ 0x1014D613
 * Callers:
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EA95 (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAEAAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@I@Z @ 0x1014D5B0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z @ 0x1014D5D1 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z.c)
 */

signed int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddMemInstruction(_DWORD *this, int a2)
{
  signed int result; // eax
  signed int v4; // esi

  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, a2);
  v4 = result;
  if ( result >= 0 )
  {
    *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  this + 1,
                  result)
              + 4) = this[6];
    result = v4;
    ++this[6];
  }
  return result;
}
