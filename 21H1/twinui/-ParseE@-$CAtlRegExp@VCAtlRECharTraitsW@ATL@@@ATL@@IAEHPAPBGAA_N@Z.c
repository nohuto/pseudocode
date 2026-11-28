/*
 * XREFs of ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E6A6
 * Callers:
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E1F8 (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E255 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAEAAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@I@Z @ 0x1014D5B0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z @ 0x1014D5D1 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z @ 0x1014E0DE (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EC56 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAE_NIH@Z @ 0x1014EF46 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(_DWORD *this, wchar_t **EndPtr, _BYTE *a3)
{
  int v4; // ebx
  int v5; // ecx
  int v6; // ebx
  signed int v7; // esi
  int v8; // esi
  int v9; // esi
  int result; // eax
  int v11; // esi
  int v12; // esi
  signed int v13; // eax
  int v14; // esi
  int v15; // ecx
  int v16; // esi
  int v17; // eax
  int v18; // eax
  int v19; // eax
  signed int v20; // [esp+Ch] [ebp-18h]
  signed int v21; // [esp+Ch] [ebp-18h]
  unsigned int v22; // [esp+Ch] [ebp-18h]
  wchar_t *v23; // [esp+10h] [ebp-14h]
  signed int v24; // [esp+10h] [ebp-14h]
  signed int v25; // [esp+10h] [ebp-14h]
  int v26; // [esp+14h] [ebp-10h]
  signed int v27; // [esp+14h] [ebp-10h]
  int v28; // [esp+18h] [ebp-Ch]
  int v29; // [esp+1Ch] [ebp-8h]
  signed int v30; // [esp+1Ch] [ebp-8h]
  int v31; // [esp+20h] [ebp-4h]
  unsigned int v32; // [esp+20h] [ebp-4h]
  signed int v33; // [esp+20h] [ebp-4h]

  v29 = this[2];
  v26 = this[5];
  v31 = this[6];
  v23 = *EndPtr;
  v4 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(EndPtr, (int)a3);
  v28 = v4;
  if ( v4 < 0 )
    return v4;
  if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(EndPtr, 42) )
  {
    v6 = (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(EndPtr, 63) != 0) + 18;
LABEL_8:
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
      v29,
      v5);
    this[6] = v31;
    goto LABEL_9;
  }
  if ( !ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(EndPtr, 43) )
  {
    if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(EndPtr, 63) )
    {
      v6 = (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(EndPtr, 63) != 0) + 11;
      goto LABEL_8;
    }
    return v4;
  }
  v6 = (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(EndPtr, 63) != 0) + 9;
LABEL_9:
  this[5] = v26;
  *EndPtr = v23;
  if ( v6 != 19 && v6 != 10 && v6 != 12 )
  {
    v7 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 20);
    v32 = v7;
    if ( v7 < 0 )
      return -1;
    v24 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 22);
    if ( v24 < 0 )
      return -1;
    if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 14) < 0 )
      return -1;
    v27 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 16);
    if ( v27 < 0 )
      return -1;
    if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 15) < 0 )
      return -1;
    v20 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 21);
    if ( v20 < 0 )
      return -1;
    v30 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 13);
    if ( v30 < 0 )
      return -1;
    *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  this + 1,
                  v7)
              + 4) = this[6]++;
    v8 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
           this + 1,
           v7);
    *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  this + 1,
                  v24)
              + 4) = *(_DWORD *)(v8 + 4);
    *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  this + 1,
                  v27)
              + 4) = v30 + 1;
    v9 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
           this + 1,
           v32);
    *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  this + 1,
                  v20)
              + 4) = *(_DWORD *)(v9 + 4);
    *a3 = 0;
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(EndPtr, (int)a3);
    if ( result < 0 )
      return result;
    if ( *a3 )
    {
      if ( v6 == 18 || v6 == 9 )
      {
LABEL_40:
        *this = 9;
        return -1;
      }
    }
    else if ( v6 == 9 )
    {
      goto LABEL_26;
    }
    *a3 = 1;
LABEL_26:
    ++*EndPtr;
    v21 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 26);
    if ( v21 < 0 )
      return -1;
    v25 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 22);
    if ( v25 < 0 )
      return -1;
    v11 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            this + 1,
            v32);
    *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  this + 1,
                  v21)
              + 4) = *(_DWORD *)(v11 + 4);
    v12 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            this + 1,
            v32);
    *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  this + 1,
                  v25)
              + 4) = *(_DWORD *)(v12 + 4);
    if ( v6 == 11 )
      goto LABEL_31;
    v13 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 13);
    if ( v13 >= 0 )
    {
      *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    this + 1,
                    v13)
                + 4) = v32;
LABEL_31:
      v14 = this[2];
      *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    this + 1,
                    v30)
                + 4) = v14;
      if ( v6 == 9 )
        return v28;
      else
        return v32;
    }
    return -1;
  }
  v33 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 16);
  if ( v33 < 0 )
    return -1;
  *a3 = 0;
  v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(EndPtr, (int)a3);
  if ( v15 < 0 )
    return v15;
  if ( *a3 && (v6 == 19 || v6 == 10) )
    goto LABEL_40;
  *EndPtr += 2;
  *a3 = 1;
  if ( v6 == 19 || v6 == 10 )
  {
    v18 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 13);
    v22 = v18;
    if ( v18 < 0 )
      return -1;
    *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  this + 1,
                  v33)
              + 4) = v18 + 1;
    v19 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            this + 1,
            v22);
    v15 = v33;
    *(_DWORD *)(v19 + 4) = v33;
  }
  else
  {
    v16 = v15 + 1;
    v17 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            this + 1,
            v33);
    v15 = v33;
    *(_DWORD *)(v17 + 4) = v16;
  }
  result = v28;
  if ( v6 != 10 )
    return v15;
  return result;
}
