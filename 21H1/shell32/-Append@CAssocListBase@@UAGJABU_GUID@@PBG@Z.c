/*
 * XREFs of ?Append@CAssocListBase@@UAGJABU_GUID@@PBG@Z @ 0x69ABFDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_Add@ABUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEJABUASSOC_ELEMENT@CAssocListBase@@PAI@Z @ 0x69ABF896 (--$_Add@ABUASSOC_ELEMENT@CAssocListBase@@@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPP.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ @ 0x69AC1F0F (-_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ.c)
 */

int __stdcall CAssocListBase::Append(CAssocListBase *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  int v3; // esi
  int v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-2Ch]
  void **v7; // [esp+4h] [ebp-28h]
  int v8; // [esp+10h] [ebp-1Ch] BYREF
  char v9; // [esp+14h] [ebp-18h]
  unsigned __int16 v10[2]; // [esp+18h] [ebp-14h] BYREF
  int v11; // [esp+28h] [ebp-4h]

  v3 = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 8));
  if ( v3 >= 0 )
  {
    *(_DWORD *)v10 = 0;
    v11 = 0;
    v8 = -1;
    v9 = 1;
    v3 = AssocElemCreateForClass(a3, (int)a2, &_GUID_00000000_0000_0000_c000_000000000046, v10, v6, v7);
    if ( v3 >= 0 )
      v3 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_Add<CAssocListBase::ASSOC_ELEMENT const &>(
             (_DWORD *)this + 2,
             (int)&v8,
             v4);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  }
  return v3;
}
