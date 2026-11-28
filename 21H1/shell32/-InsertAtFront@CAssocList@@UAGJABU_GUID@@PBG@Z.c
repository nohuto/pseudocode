/*
 * XREFs of ?InsertAtFront@CAssocList@@UAGJABU_GUID@@PBG@Z @ 0x69A71590
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QAEJI@Z @ 0x69A716BE (-_MakeRoomAt@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLocalM.c)
 */

int __stdcall CAssocList::InsertAtFront(CAssocList *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  int v3; // ecx
  int RoomAt; // edi
  void **v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-24h]
  void **v8; // [esp+4h] [ebp-20h]
  void *v9[5]; // [esp+10h] [ebp-14h] BYREF

  v9[0] = 0;
  v9[4] = 0;
  RoomAt = AssocElemCreateForClass(
             a3,
             (int)a2,
             &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             (const unsigned __int16 *)v9,
             v7,
             v8);
  if ( RoomAt >= 0 )
  {
    RoomAt = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_MakeRoomAt(v3);
    if ( RoomAt >= 0 )
    {
      v5 = (void **)*((_DWORD *)this + 3);
      if ( v5 )
      {
        *v5 = v9[0];
        if ( v9[0] )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9[0] + 4))(*(_DWORD *)(*(_DWORD *)v9[0] + 4), v9[0]);
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return RoomAt;
}
