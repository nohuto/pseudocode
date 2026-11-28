/*
 * XREFs of ?IsPropertyStringValueRegExMatch@@YG_NPAUIUIAutomationElement@@HPBGW4PropertyConditionFlags@@@Z @ 0x1014DA38
 * Callers:
 *     ?ElementIsValid@@YG_NPAUISoftLandingQueryEntry@@PAUIUIAutomationElement@@@Z @ 0x103A2FFD (-ElementIsValid@@YG_NPAUISoftLandingQueryEntry@@PAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _free @ 0x10126905 (_free.c)
 *     ??0?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@QAE@I@Z @ 0x1014D524 (--0-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@QAE@I@Z.c)
 *     ??1?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@QAE@XZ @ 0x1014D55D (--1-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@QAE@XZ.c)
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PAPBG@Z @ 0x1014DAF6 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV-$CAtlREMatchContext@VCAtlRECharTrai.c)
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE?AW4REParseError@2@PBGH@Z @ 0x1014E100 (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE-AW4REParseError@2@PBGH@Z.c)
 */

bool __userpurge IsPropertyStringValueRegExMatch@<al>(
        int a1@<ecx>,
        struct IUIAutomationElement *a2,
        char a3,
        const unsigned __int16 *a4,
        enum PropertyConditionFlags a5)
{
  bool v5; // bl
  int v7; // ecx
  void *v9[10]; // [esp+10h] [ebp-58h] BYREF
  int v10; // [esp+38h] [ebp-30h] BYREF
  void *Block; // [esp+3Ch] [ebp-2Ch]
  int v12; // [esp+40h] [ebp-28h]
  int v13; // [esp+44h] [ebp-24h]
  int v14; // [esp+48h] [ebp-20h]
  int v15; // [esp+4Ch] [ebp-1Ch]
  int v16; // [esp+50h] [ebp-18h]
  int v17; // [esp+54h] [ebp-14h]
  VARIANTARG pvarg; // [esp+58h] [ebp-10h] BYREF

  v5 = 0;
  pvarg.vt = 0;
  if ( a2 )
  {
    VariantClear(&pvarg);
    if ( (*(int (__thiscall **)(_DWORD, int, int, VARIANTARG *))(*(_DWORD *)a1 + 40))(
           *(_DWORD *)(*(_DWORD *)a1 + 40),
           a1,
           30011,
           &pvarg) >= 0 )
    {
      Block = 0;
      v17 = 1;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v10 = 0;
      if ( !ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Parse(&v10, a2, (a3 & 1) == 0) )
      {
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::CAtlREMatchContext<ATL::CAtlRECharTraitsW>(v9, v7);
        v5 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Match(&v10, pvarg.lVal, v9, 0) != 0;
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::~CAtlREMatchContext<ATL::CAtlRECharTraitsW>(v9);
      }
      if ( Block )
        free(Block);
    }
  }
  VariantClear(&pvarg);
  return v5;
}
