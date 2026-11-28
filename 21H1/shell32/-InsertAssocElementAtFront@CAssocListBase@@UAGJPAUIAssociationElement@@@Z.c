/*
 * XREFs of ?InsertAssocElementAtFront@CAssocListBase@@UAGJPAUIAssociationElement@@@Z @ 0x699936E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_InternalSetAtIndex@ABUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEXIABUASSOC_ELEMENT@CAssocListBase@@@Z @ 0x69ABF8E8 (--$_InternalSetAtIndex@ABUASSOC_ELEMENT@CAssocListBase@@@-$CTSimpleArray@UASSOC_ELEMENT@CAssocLi.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ @ 0x69AC1F0F (-_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEJI@Z @ 0x69AC2561 (-_MakeRoomAt@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSO.c)
 */

void *__stdcall CAssocListBase::InsertAssocElementAtFront(CAssocListBase *this, struct IAssociationElement *a2)
{
  void *v2; // eax
  void *v3; // esi
  void *v5; // edi
  void *RoomAt; // eax
  int v7; // ecx
  void *v8; // esi
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  _DWORD v12[2]; // [esp+14h] [ebp-1Ch] BYREF
  int v13[5]; // [esp+1Ch] [ebp-14h] BYREF

  v2 = (void *)CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 8));
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v5 = 0;
    v12[1] = 1;
    v13[0] = 0;
    v13[4] = 0;
    v12[0] = -1;
    RoomAt = (void *)(**(int (__thiscall ***)(_DWORD, struct IAssociationElement *, GUID *, int *))a2)(
                       **(_DWORD **)a2,
                       a2,
                       &_GUID_00000000_0000_0000_c000_000000000046,
                       v13);
    v8 = RoomAt;
    if ( (int)RoomAt < 0
      || (RoomAt = (void *)CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_MakeRoomAt(v7),
          v8 = RoomAt,
          (int)RoomAt < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
        RoomAt,
        v9,
        v10,
        v11);
      v5 = v8;
    }
    else
    {
      CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_InternalSetAtIndex<CAssocListBase::ASSOC_ELEMENT const &>(
        0,
        v12);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v13);
    return v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclistt.h",
      v2,
      v9,
      v10,
      v11);
    return v3;
  }
}
