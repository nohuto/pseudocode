/*
 * XREFs of ?InsertAssocElementAtFront@CAssocList@@UAGJPAUIAssociationElement@@@Z @ 0x69989740
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_InternalSetAtIndex@ABV?$CComPtr@UIAssociationElement@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QAEXIABV?$CComPtr@UIAssociationElement@@@ATL@@@Z @ 0x69A7147E (--$_InternalSetAtIndex@ABV-$CComPtr@UIAssociationElement@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UIAs.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QAEJI@Z @ 0x69A716BE (-_MakeRoomAt@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLocalM.c)
 */

void *__stdcall CAssocList::InsertAssocElementAtFront(CAssocList *this, struct IAssociationElement *a2)
{
  void *v2; // edi
  void *RoomAt; // eax
  int v4; // ecx
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  int v10[5]; // [esp+10h] [ebp-14h] BYREF

  v2 = 0;
  v10[0] = 0;
  v10[4] = 0;
  RoomAt = (void *)(**(int (__thiscall ***)(_DWORD, struct IAssociationElement *, GUID *, int *))a2)(
                     **(_DWORD **)a2,
                     a2,
                     &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                     v10);
  v5 = RoomAt;
  if ( (int)RoomAt < 0
    || (RoomAt = (void *)CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_MakeRoomAt(v4),
        v5 = RoomAt,
        (int)RoomAt < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclist.cpp",
      RoomAt,
      v7,
      v8,
      v9);
    v2 = v5;
  }
  else
  {
    CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_InternalSetAtIndex<ATL::CComPtr<IAssociationElement> const &>(
      (char *)this + 12,
      0,
      v10);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v10);
  return v2;
}
