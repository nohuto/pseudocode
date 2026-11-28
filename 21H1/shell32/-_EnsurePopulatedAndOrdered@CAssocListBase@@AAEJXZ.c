/*
 * XREFs of ?_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ @ 0x69AC1F0F
 * Callers:
 *     ?InsertAssocElementAtFront@CAssocListBase@@UAGJPAUIAssociationElement@@@Z @ 0x699936E0 (-InsertAssocElementAtFront@CAssocListBase@@UAGJPAUIAssociationElement@@@Z.c)
 *     ?Append@CAssocListBase@@UAGJABU_GUID@@PBG@Z @ 0x69ABFDC0 (-Append@CAssocListBase@@UAGJABU_GUID@@PBG@Z.c)
 *     ?AppendAssocElement@CAssocListBase@@UAGJPAUIAssociationElement@@@Z @ 0x69ABFE30 (-AppendAssocElement@CAssocListBase@@UAGJPAUIAssociationElement@@@Z.c)
 *     ?EnumerateElements@CAssocListBase@@UAGJPAPAUIEnumerateAssociationElements@@@Z @ 0x69AC04F0 (-EnumerateElements@CAssocListBase@@UAGJPAPAUIEnumerateAssociationElements@@@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UAGJABU_GUID@@PBG@Z @ 0x69AC06B0 (-InsertAtFront@CAssocListBase@@UAGJABU_GUID@@PBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_Add@ABUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEJABUASSOC_ELEMENT@CAssocListBase@@PAI@Z @ 0x69ABF896 (--$_Add@ABUASSOC_ELEMENT@CAssocListBase@@@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPP.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEXXZ @ 0x69AC0D55 (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 *     ?RemoveAt@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEJI@Z @ 0x69AC0D96 (-RemoveAt@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_E.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QAEJII@Z @ 0x69AC1E67 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 */

int __usercall CAssocListBase::_EnsurePopulatedAndOrdered@<eax>(CAssocListBase *this@<ecx>, void **a2@<ebx>)
{
  int v3; // ebx
  int v4; // eax
  int (__thiscall *v5)(CAssocListBase *, unsigned int *); // esi
  int v6; // ecx
  unsigned int i; // esi
  unsigned int v8; // ecx
  int v9; // edx
  _DWORD *v10; // ebx
  _DWORD *v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // eax
  int v16; // [esp+10h] [ebp-34h]
  int v17; // [esp+14h] [ebp-30h] BYREF
  char v18; // [esp+18h] [ebp-2Ch]
  int v19; // [esp+1Ch] [ebp-28h] BYREF
  unsigned int v20; // [esp+20h] [ebp-24h] BYREF
  void *v21; // [esp+24h] [ebp-20h] BYREF
  int v22; // [esp+28h] [ebp-1Ch]
  int v23; // [esp+2Ch] [ebp-18h]
  int v24; // [esp+30h] [ebp-14h]
  int v25; // [esp+40h] [ebp-4h]

  if ( *((_BYTE *)this + 32) )
    return *((_DWORD *)this + 9);
  v4 = *(_DWORD *)this;
  *((_BYTE *)this + 32) = 1;
  v5 = *(int (__thiscall **)(CAssocListBase *, unsigned int *))(v4 + 28);
  v16 = v5(this, &v20);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v3 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
         (unsigned int)&v21,
         a2,
         (unsigned int)v5,
         v20,
         v6);
  for ( i = 0; v3 >= 0 && i < v20; ++i )
  {
    v19 = 0;
    v8 = 0;
    LOBYTE(v25) = 1;
    v18 = 0;
    v9 = *(_DWORD *)(v16 + 4 * i);
    v17 = v9;
    if ( *((_DWORD *)this + 5) )
    {
      v10 = (_DWORD *)((char *)this + 16);
      v11 = (_DWORD *)*((_DWORD *)this + 4);
      while ( *v11 != v9 )
      {
        ++v8;
        v11 += 3;
        if ( v8 >= *((_DWORD *)this + 5) )
          goto LABEL_11;
      }
      v18 = 1;
      v12 = *v10 + 12 * v8;
      v13 = *(_DWORD *)(v12 + 8);
      *(_DWORD *)(v12 + 8) = 0;
      v19 = v13;
      CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAt(
        (_DWORD *)this + 4,
        (int)v10,
        v8);
    }
LABEL_11:
    v14 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_Add<CAssocListBase::ASSOC_ELEMENT const &>(
            &v21,
            (int)&v17,
            v8);
    LOBYTE(v25) = 0;
    v3 = v14;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v19);
  }
  *((_DWORD *)this + 9) = v3;
  if ( v3 >= 0 )
  {
    CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((void **)this + 4);
    *((_DWORD *)this + 4) = v21;
    *((_DWORD *)this + 6) = v23;
    *((_DWORD *)this + 5) = v22;
    *((_DWORD *)this + 7) = v24;
    v21 = 0;
    v23 = 0;
    v22 = 0;
    v24 = 0;
  }
  v25 = 2;
  CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll(&v21);
  return v3;
}
