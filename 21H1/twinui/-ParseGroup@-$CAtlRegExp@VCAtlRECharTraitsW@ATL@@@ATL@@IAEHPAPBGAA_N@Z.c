/*
 * XREFs of ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EA0F
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EC56 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAEAAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@I@Z @ 0x1014D5B0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z @ 0x1014D5D1 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z @ 0x1014E0DE (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EBF3 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 */

int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseGroup(_DWORD *this, _DWORD *a2, int a3)
{
  signed int v4; // edi
  int v5; // ebx

  v4 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 16);
  if ( v4 < 0 || ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 17) < 0 )
    return -1;
  v5 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(a2, a3);
  if ( v5 < 0 )
  {
    if ( *this )
      return -1;
    if ( *(_WORD *)*a2 != 41 )
    {
LABEL_8:
      *this = 3;
      return -1;
    }
    v5 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 0);
    if ( v5 < 0 )
      return -1;
  }
  *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                this + 1,
                v4)
            + 4) = v5;
  if ( !ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(a2, 41) )
    goto LABEL_8;
  return v4;
}
