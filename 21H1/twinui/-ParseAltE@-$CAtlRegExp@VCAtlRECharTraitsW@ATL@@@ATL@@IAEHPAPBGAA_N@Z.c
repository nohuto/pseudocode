/*
 * XREFs of ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E255
 * Callers:
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E255 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EBF3 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAEAAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@I@Z @ 0x1014D5B0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z @ 0x1014D5D1 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z @ 0x1014E0DE (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E255 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E6A6 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAE_NIH@Z @ 0x1014EF46 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAltE(_DWORD *this, wchar_t **a2, _BYTE *a3)
{
  int v4; // esi
  signed int v5; // eax
  int v6; // ecx
  int v7; // esi
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // esi
  int v13; // [esp+Ch] [ebp-20h]
  unsigned int v14; // [esp+10h] [ebp-1Ch]
  wchar_t *v15; // [esp+14h] [ebp-18h]
  int v16; // [esp+14h] [ebp-18h]
  signed int v17; // [esp+18h] [ebp-14h]
  int v18; // [esp+1Ch] [ebp-10h]
  int v19; // [esp+20h] [ebp-Ch]
  int v20; // [esp+24h] [ebp-8h]
  char v21; // [esp+2Bh] [ebp-1h] BYREF

  v15 = *a2;
  v20 = this[2];
  v19 = this[5];
  v18 = this[6];
  v4 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 14);
  v13 = v4;
  if ( v4 >= 0 )
  {
    v5 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 16);
    if ( v5 >= 0 )
    {
      *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    this + 1,
                    v5)
                + 4) = v4 + 4;
      if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 15) >= 0 )
      {
        v17 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 13);
        if ( v17 >= 0 )
        {
          v7 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(a2, a3);
          if ( v7 < 0 )
          {
LABEL_6:
            if ( !*this )
            {
              ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
                v20,
                v6);
              this[5] = v19;
              this[6] = v18;
              return v7;
            }
            return -1;
          }
          v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 13);
          v14 = v9;
          if ( v9 >= 0 )
          {
            *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          this + 1,
                          v17)
                      + 4) = v9 + 1;
            if ( !ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(a2, 124) )
            {
              ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
                v20,
                v10);
              this[5] = v19;
              this[6] = v18;
              *a2 = v15;
              return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(a2, a3);
            }
            v11 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAltE(a2, &v21);
            v12 = this[2];
            v16 = v11;
            *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          this + 1,
                          v14)
                      + 4) = v12;
            v7 = v16;
            *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          this + 1,
                          v17)
                      + 4) = v16;
            if ( v16 >= 0 )
            {
              *a3 |= v21;
              return v13;
            }
            goto LABEL_6;
          }
        }
      }
    }
  }
  return -1;
}
