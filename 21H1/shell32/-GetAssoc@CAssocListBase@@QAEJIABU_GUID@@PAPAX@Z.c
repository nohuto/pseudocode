/*
 * XREFs of ?GetAssoc@CAssocListBase@@QAEJIABU_GUID@@PAPAX@Z @ 0x69AC0561
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UAEJIABU_GUID@@PAPAX@Z @ 0x69AC0190 (-CreateAssoc@CFileAssocList@@UAEJIABU_GUID@@PAPAX@Z.c)
 *     ?_IsLink@CFileAssocList@@AAEHXZ @ 0x69AC23E1 (-_IsLink@CFileAssocList@@AAEHXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$_Add@ABUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEJABUASSOC_ELEMENT@CAssocListBase@@PAI@Z @ 0x69ABF896 (--$_Add@ABUASSOC_ELEMENT@CAssocListBase@@@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPP.c)
 *     ?_GetOrCreate@CAssocListBase@@AAEJIABU_GUID@@PAPAX@Z @ 0x69AC2337 (-_GetOrCreate@CAssocListBase@@AAEJIABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CAssocListBase::GetAssoc(CAssocListBase *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  unsigned int v5; // eax
  _DWORD *v6; // ecx
  int v7; // esi
  int v9; // [esp+10h] [ebp-18h] BYREF
  char v10; // [esp+14h] [ebp-14h]
  int v11[4]; // [esp+18h] [ebp-10h] BYREF

  v5 = 0;
  *a4 = 0;
  if ( !*((_DWORD *)this + 5) )
    goto LABEL_7;
  v6 = (_DWORD *)*((_DWORD *)this + 4);
  while ( *v6 )
  {
    ++v5;
    v6 += 3;
    if ( v5 >= *((_DWORD *)this + 5) )
      goto LABEL_7;
  }
  v7 = CAssocListBase::_GetOrCreate(this, v5, &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a4);
  if ( v7 == -2147023741 )
  {
LABEL_7:
    v11[0] = 0;
    v11[3] = 0;
    v9 = 0;
    v10 = 0;
    v7 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_Add<CAssocListBase::ASSOC_ELEMENT const &>(
           (_DWORD *)this + 4,
           (int)&v9,
           (int)this + 16);
    if ( v7 >= 0 )
      v7 = CAssocListBase::_GetOrCreate(
             this,
             *((_DWORD *)this + 5) - 1,
             &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a4);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v11);
  }
  return v7;
}
