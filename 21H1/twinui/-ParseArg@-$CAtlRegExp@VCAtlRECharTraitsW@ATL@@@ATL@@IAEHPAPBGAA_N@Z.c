/*
 * XREFs of ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E3BB
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EC56 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAEAAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@I@Z @ 0x1014D5B0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z @ 0x1014D5D1 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z @ 0x1014E0DE (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EBF3 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 */

int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseArg(_DWORD *this, _DWORD *a2, int a3)
{
  signed int v4; // eax
  unsigned int v5; // esi
  _DWORD *v6; // ebx
  signed int v7; // eax
  int v8; // esi
  int v9; // esi
  signed int v11; // edi
  int v12; // esi
  signed int v13; // [esp+Ch] [ebp-10h]
  unsigned int v14; // [esp+10h] [ebp-Ch]
  signed int v15; // [esp+14h] [ebp-8h]
  signed int v16; // [esp+18h] [ebp-4h]

  v4 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 31);
  v5 = v4;
  v13 = v4;
  if ( v4 < 0 )
    return -1;
  v6 = this + 1;
  *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                this + 1,
                v4)
            + 4) = this[5];
  v7 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 1);
  v14 = v7;
  if ( v7 < 0 )
    return -1;
  *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                this + 1,
                v7)
            + 4) = this[5]++;
  v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 16);
  if ( v15 < 0 )
    return -1;
  v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 32);
  if ( v16 < 0 )
    return -1;
  v8 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
         this + 1,
         v5);
  *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                this + 1,
                v16)
            + 4) = *(_DWORD *)(v8 + 4);
  if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 17) < 0 )
    return -1;
  v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(a2, a3);
  if ( v9 < 0 )
  {
    if ( *this )
      return -1;
    if ( *(_WORD *)*a2 != 125 )
    {
LABEL_11:
      *this = 2;
      return -1;
    }
    v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 0);
    if ( v9 < 0 )
      return -1;
  }
  *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                this + 1,
                v15)
            + 4) = v9;
  if ( !ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(a2, 125) )
    goto LABEL_11;
  v11 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 2);
  if ( v11 < 0 )
    return -1;
  v12 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          v6,
          v14);
  *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v6,
                v11)
            + 4) = *(_DWORD *)(v12 + 4);
  return v13;
}
