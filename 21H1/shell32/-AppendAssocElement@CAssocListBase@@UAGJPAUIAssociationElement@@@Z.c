/*
 * XREFs of ?AppendAssocElement@CAssocListBase@@UAGJPAUIAssociationElement@@@Z @ 0x69ABFE30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_Add@ABUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEJABUASSOC_ELEMENT@CAssocListBase@@PAI@Z @ 0x69ABF896 (--$_Add@ABUASSOC_ELEMENT@CAssocListBase@@@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPP.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ @ 0x69AC1F0F (-_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ.c)
 */

void *__stdcall CAssocListBase::AppendAssocElement(CAssocListBase *this, struct IAssociationElement *a2)
{
  void *v2; // eax
  void *v3; // esi
  _DWORD *v4; // eax
  void *v5; // eax
  int v6; // ecx
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-2Ch]
  const char *v10; // [esp+4h] [ebp-28h]
  int v11; // [esp+8h] [ebp-24h]
  int v12; // [esp+10h] [ebp-1Ch] BYREF
  char v13; // [esp+14h] [ebp-18h]
  int v14[5]; // [esp+18h] [ebp-14h] BYREF

  v2 = (void *)CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 8));
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v14[0] = 0;
    v14[4] = 0;
    v4 = *(_DWORD **)a2;
    v12 = -1;
    v13 = 1;
    v5 = (void *)((int (__thiscall *)(_DWORD, struct IAssociationElement *, GUID *, int *))*v4)(
                   *v4,
                   a2,
                   &_GUID_00000000_0000_0000_c000_000000000046,
                   v14);
    v3 = v5;
    if ( (int)v5 >= 0 )
    {
      v7 = (void *)CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_Add<CAssocListBase::ASSOC_ELEMENT const &>(
                     (_DWORD *)this + 2,
                     (int)&v12,
                     v6);
      v3 = v7;
      if ( (int)v7 >= 0 )
        v3 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
          v7,
          v9,
          v10,
          v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
        v5,
        v9,
        v10,
        v11);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
      v2,
      v9,
      v10,
      v11);
  }
  return v3;
}
