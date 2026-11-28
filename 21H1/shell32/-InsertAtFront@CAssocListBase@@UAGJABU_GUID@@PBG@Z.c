/*
 * XREFs of ?InsertAtFront@CAssocListBase@@UAGJABU_GUID@@PBG@Z @ 0x69AC06B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ @ 0x69AC1F0F (-_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEJI@Z @ 0x69AC2561 (-_MakeRoomAt@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSO.c)
 */

int __stdcall CAssocListBase::InsertAtFront(CAssocListBase *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  int RoomAt; // esi
  int v4; // ecx
  int v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-2Ch]
  void **v8; // [esp+4h] [ebp-28h]
  unsigned __int16 v9[2]; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  RoomAt = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 8));
  if ( RoomAt >= 0 )
  {
    *(_DWORD *)v9 = 0;
    v10 = 0;
    RoomAt = AssocElemCreateForClass(a3, (int)a2, &_GUID_00000000_0000_0000_c000_000000000046, v9, v7, v8);
    if ( RoomAt >= 0 )
    {
      RoomAt = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_MakeRoomAt(v4);
      if ( RoomAt >= 0 )
      {
        v5 = *((_DWORD *)this + 2);
        if ( v5 )
        {
          *(_DWORD *)v5 = -1;
          *(_BYTE *)(v5 + 4) = 1;
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)(v5 + 8), (int *)v9);
        }
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  }
  return RoomAt;
}
