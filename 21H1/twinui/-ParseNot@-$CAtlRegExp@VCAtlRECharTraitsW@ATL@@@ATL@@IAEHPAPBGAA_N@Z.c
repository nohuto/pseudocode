/*
 * XREFs of ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EA95
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EC56 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAEAAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@I@Z @ 0x1014D5B0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z @ 0x1014D5D1 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z.c)
 *     ?AddMemInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z @ 0x1014D613 (-AddMemInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EC56 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 */

int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseNot(_DWORD *this, wchar_t **EndPtr, int a3)
{
  unsigned int v4; // esi
  int v5; // esi
  int v6; // esi
  int result; // eax
  int v8; // esi
  int v9; // esi
  int v10; // eax
  signed int v11; // [esp+Ch] [ebp-10h]
  signed int v12; // [esp+Ch] [ebp-10h]
  signed int v13; // [esp+Ch] [ebp-10h]
  signed int v14; // [esp+10h] [ebp-Ch]
  signed int v15; // [esp+10h] [ebp-Ch]
  signed int v16; // [esp+10h] [ebp-Ch]
  unsigned int v17; // [esp+14h] [ebp-8h]
  unsigned int v18; // [esp+18h] [ebp-4h]

  v4 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddMemInstruction(this, 22);
  v17 = v4;
  v18 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddMemInstruction(this, 23);
  v11 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 16);
  if ( v11 < 0 )
    return -1;
  v14 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 24);
  if ( v14 < 0 )
    return -1;
  v5 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
         this + 1,
         v4);
  *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                this + 1,
                v14)
            + 4) = *(_DWORD *)(v5 + 4);
  v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 25);
  if ( v15 < 0 )
    return -1;
  v6 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
         this + 1,
         v18);
  *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                this + 1,
                v15)
            + 4) = *(_DWORD *)(v6 + 4);
  v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 13);
  if ( v16 < 0 )
    return -1;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(EndPtr, a3);
  if ( result < 0 )
    return result;
  *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                this + 1,
                v11)
            + 4) = result;
  v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 24);
  if ( v12 < 0 )
    return -1;
  v8 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
         this + 1,
         v17);
  *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                this + 1,
                v12)
            + 4) = *(_DWORD *)(v8 + 4);
  v13 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 25);
  if ( v13 < 0 )
    return -1;
  v9 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
         this + 1,
         v18);
  *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                this + 1,
                v13)
            + 4) = *(_DWORD *)(v9 + 4);
  v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 17);
  if ( v10 < 0 )
    return -1;
  *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                this + 1,
                v16)
            + 4) = v10 + 1;
  return v17;
}
