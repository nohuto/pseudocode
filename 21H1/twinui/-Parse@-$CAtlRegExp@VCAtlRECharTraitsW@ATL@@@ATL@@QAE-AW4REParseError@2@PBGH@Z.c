/*
 * XREFs of ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE?AW4REParseError@2@PBGH@Z @ 0x1014E100
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@@Z @ 0x1014DA38 (-IsPropertyStringValueRegExMatch@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@@Z.c)
 * Callees:
 *     _free @ 0x10126905 (_free.c)
 *     _malloc @ 0x1012690B (_malloc.c)
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAEAAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@I@Z @ 0x1014D5B0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z @ 0x1014D5D1 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHW4REInstructionType@12@@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YGHH@Z @ 0x1014D646 (-AtlCrtErrorCheck@ATL@@YGHH@Z.c)
 *     ?ByteLen@CAtlRECharTraitsW@ATL@@SGHPBG@Z @ 0x1014D695 (-ByteLen@CAtlRECharTraitsW@ATL@@SGHPBG@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z @ 0x1014EBF3 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEHPAPBGAA_N@Z.c)
 *     ?Reset@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEXXZ @ 0x1014EEE5 (-Reset@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEXXZ.c)
 *     ?memcpy_s@Checked@ATL@@YAXPAXIPBXI@Z @ 0x1014EFC3 (-memcpy_s@Checked@ATL@@YAXPAXIPBXI@Z.c)
 */

int __userpurge ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Parse@<eax>(
        _DWORD *a1@<ecx>,
        int a2@<edi>,
        wchar_t *Block,
        int a4)
{
  wchar_t *v6; // edi
  size_t v7; // [esp-10h] [ebp-24h]
  size_t v8; // [esp-8h] [ebp-1Ch]
  unsigned int v9; // [esp-4h] [ebp-18h]
  int v10; // [esp-4h] [ebp-18h]
  const void *v11; // [esp+0h] [ebp-14h]
  unsigned int v12; // [esp+4h] [ebp-10h]
  unsigned int Source; // [esp+8h] [ebp-Ch]
  void *Sourcea; // [esp+8h] [ebp-Ch]
  wchar_t *v15; // [esp+Ch] [ebp-8h] BYREF
  char v16; // [esp+13h] [ebp-1h] BYREF

  if ( !Block )
    return 10;
  HIDWORD(v8) = a2;
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Reset();
  v6 = Block;
  a1[7] = a4;
  if ( !a4 )
  {
    LODWORD(v8) = ATL::CAtlRECharTraitsW::ByteLen(Block) + 2;
    Source = v8;
    v6 = (wchar_t *)malloc(v8);
    if ( !v6 )
      return 1;
    ATL::Checked::memcpy_s((ATL::Checked *)Block, (void *)Source, v9, v11, v12);
    LODWORD(v7) = Source >> 1;
    __wcslwr_s(v6, v7);
    ATL::AtlCrtErrorCheck(v10);
  }
  v15 = v6;
  Sourcea = (void *)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  if ( (int)Sourcea < 0 )
    return 1;
  if ( *v15 != 94 )
  {
    if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 29) >= 0 )
      goto LABEL_11;
    return 1;
  }
  if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 28) < 0 )
    return 1;
  ++v15;
LABEL_11:
  v16 = 1;
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(&v15, &v16);
  if ( !*a1 )
  {
    *(_DWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  a1 + 1,
                  (unsigned int)Sourcea)
              + 4) = 2;
    if ( ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 30) < 0 )
      return 1;
  }
  if ( v6 != Block )
    free(v6);
  return *a1;
}
