/*
 * XREFs of ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EC56
 * Callers:
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E6A6 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EA95 (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAEAAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@I@Z @ 0x1014D5B0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z @ 0x1014D5D1 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z @ 0x1014E0DE (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z.c)
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E1F8 (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E3BB (-ParseArg@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E4F0 (-ParseCharClass@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EA0F (-ParseGroup@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EA95 (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 */

int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(_DWORD *this, wchar_t **EndPtr, _BYTE *a3)
{
  int result; // eax
  signed int v5; // eax
  signed int v6; // ebx
  unsigned int v7; // esi
  int v8; // eax
  signed int v9; // eax
  signed int v10; // eax

  if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(EndPtr, 123) )
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseArg(this, EndPtr, (int)a3);
  if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(EndPtr, 40) )
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseGroup(this, EndPtr, (int)a3);
  if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(EndPtr, 91) )
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharClass(this, EndPtr, a3);
  if ( !ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(EndPtr, 92) )
  {
    if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(EndPtr, 33) )
      return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseNot(this, EndPtr, (int)a3);
    v8 = **EndPtr;
    if ( v8 == 125 || v8 == 93 || v8 == 41 || !(_WORD)v8 )
      return -1;
    if ( v8 == 46 )
    {
      v6 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 4);
      if ( v6 >= 0 )
      {
        *a3 = 0;
        goto LABEL_35;
      }
      return -1;
    }
    if ( v8 != 36 || (*EndPtr)[1] )
    {
      v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 3);
      v6 = v10;
      if ( v10 < 0 )
        return -1;
      *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    this + 1,
                    v10)
                + 4) = **EndPtr;
    }
    else
    {
      v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 3);
      v6 = v9;
      if ( v9 < 0 )
        return -1;
      *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    this + 1,
                    v9)
                + 4) = 0;
    }
    *a3 = 0;
    goto LABEL_35;
  }
  if ( _iswdigit(**EndPtr) )
  {
    *a3 = 0;
    v6 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 27);
    if ( v6 >= 0 )
    {
      v7 = _wcstol(*EndPtr, EndPtr, 10);
      if ( v7 < this[5] )
      {
        *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      this + 1,
                      v6)
                  + 4) = v7;
        return v6;
      }
      *this = 7;
    }
  }
  else
  {
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAbbrev(this, EndPtr, (int)a3);
    if ( result >= 0 )
      return result;
    if ( !*this )
    {
      v5 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 3);
      v6 = v5;
      if ( v5 >= 0 )
      {
        *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      this + 1,
                      v5)
                  + 4) = **EndPtr;
LABEL_35:
        ++*EndPtr;
        return v6;
      }
    }
  }
  return -1;
}
