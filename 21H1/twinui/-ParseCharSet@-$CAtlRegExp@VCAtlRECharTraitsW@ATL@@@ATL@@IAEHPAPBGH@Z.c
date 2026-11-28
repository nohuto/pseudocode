/*
 * XREFs of ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGH@Z @ 0x1014E5E3
 * Callers:
 *     ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014E4F0 (-ParseCharClass@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAEAAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@I@Z @ 0x1014D5B0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z @ 0x1014D5D1 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z.c)
 *     ?ParseCharItem@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGPAG1@Z @ 0x1014E560 (-ParseCharItem@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGPAG1@Z.c)
 */

int __thiscall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharSet(_DWORD *this, unsigned __int16 **a2, int a3)
{
  signed int v4; // edi
  unsigned __int16 **v5; // eax
  unsigned __int16 v6; // cx
  int v7; // esi
  int v8; // esi
  int v9; // esi
  signed int v11; // [esp+Ch] [ebp-14h]
  signed int v12; // [esp+10h] [ebp-10h]
  unsigned __int16 v13; // [esp+18h] [ebp-8h] BYREF
  unsigned __int16 v14; // [esp+1Ch] [ebp-4h] BYREF

  v4 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, (a3 != 0) + 7);
  if ( v4 < 0 )
    return -1;
  v5 = a2;
  v6 = **a2;
  if ( v6 )
  {
    while ( v6 != 93 )
    {
      if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharItem(this, v5, &v14, &v13) )
        return -1;
      v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 0);
      if ( v12 < 0 )
        return -1;
      v11 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, 0);
      if ( v11 < 0 )
        return -1;
      v7 = v14;
      *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    this + 1,
                    v12)
                + 4) = v7;
      v8 = v13;
      *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    this + 1,
                    v11)
                + 4) = v8;
      v6 = **a2;
      v5 = a2;
      if ( !v6 )
        break;
    }
  }
  v9 = this[2];
  *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                this + 1,
                v4)
            + 4) = v9;
  return v4;
}
