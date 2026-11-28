/*
 * XREFs of ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAEAAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@I@Z @ 0x1014D5B0
 * Callers:
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z @ 0x1014D5D1 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z.c)
 *     ?AddMemInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z @ 0x1014D613 (-AddMemInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z.c)
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PAPBG@Z @ 0x1014DAF6 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV-$CAtlREMatchContext@VCAtlRECharTrai.c)
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE?AW4REParseError@2@PBGH@Z @ 0x1014E100 (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE-AW4REParseError@2@PBGH@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E255 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E3BB (-ParseArg@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z @ 0x1014E5E3 (-ParseCharSet@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z.c)
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E6A6 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EA0F (-ParseGroup@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EA95 (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EC56 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YGXJ@Z @ 0x1014D679 (-AtlThrowImpl@ATL@@YGXJ@Z.c)
 */

int __thiscall ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
        _DWORD *this,
        unsigned int a2)
{
  int savedregs; // [esp+0h] [ebp+0h]

  if ( a2 >= this[1] )
  {
    ATL::AtlThrowImpl(savedregs);
    __debugbreak();
  }
  return *this + 8 * a2;
}
