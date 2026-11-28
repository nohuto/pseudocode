/*
 * XREFs of ?OnItemsAdded@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x699977C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$InvokeAll@PAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x6999741F (--$InvokeAll@PAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AAI@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QAW4CollectionChange@Collections@Foundation@Windows@@AAI@Z @ 0x69BC661F (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collecti_ea_69BC661F.c)
 *     ??$_InternalSetAtIndex@$$QAVWeakRef@WRL@Microsoft@@@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEXI$$QAVWeakRef@WRL@Microsoft@@@Z @ 0x69BC6D37 (--$_InternalSetAtIndex@$$QAVWeakRef@WRL@Microsoft@@@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PP.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69BCDAB9 (-_MakeRoomAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AAEJPBG@Z @ 0x69BCE471 (-_SendPropertyChangedNotification@CObservableItemCollection@@AAEJPBG@Z.c)
 *     _WPP_SF_qd@24 @ 0x69BCED2A (_WPP_SF_qd@24.c)
 */

int __fastcall CObservableItemCollection::OnItemsAdded(int a1, int a2, int a3, int a4, unsigned int a5, int a6, int a7)
{
  unsigned int v7; // edi
  unsigned int *v8; // ebx
  CObservableItemCollection *v9; // ecx
  int v10; // eax
  int v12; // [esp+14h] [ebp-18h] BYREF
  int v13[4]; // [esp+18h] [ebp-14h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  v7 = a5;
  *(_DWORD *)(a3 + 128) = 0;
  v8 = (unsigned int *)(a3 + 136);
  *(_DWORD *)(a3 + 132) = a4;
  v9 = (CObservableItemCollection *)(a3 - 40);
  v10 = a6;
  *(_DWORD *)(a3 + 136) = a5;
  if ( a6 )
  {
    do
    {
      ++*(_DWORD *)(a3 + 124);
      *(_DWORD *)(a3 + 140) = v10 - 1;
      if ( *(_DWORD *)(a3 + 108) > v7 )
      {
        v12 = 0;
        v14 = 0;
        if ( (int)CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_MakeRoomAt(v7) >= 0 )
          CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_InternalSetAtIndex<Microsoft::WRL::WeakRef &&>(
            v7,
            &v12);
        v14 = -1;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v12);
        v7 = *(_DWORD *)(a3 + 136);
        v9 = (CObservableItemCollection *)(a3 - 40);
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
        WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 21, a2, (int)v9, v7);
      v13[0] = 0;
      v12 = 1;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,unsigned int &>(v13) >= 0 )
        Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
          (char *)(a3 + 60),
          a3 - 40,
          v13[0]);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v13);
      v9 = (CObservableItemCollection *)(a3 - 40);
      ++*v8;
      v10 = a6 - 1;
      v7 = *v8;
      a6 = v10;
    }
    while ( v10 );
    v9 = (CObservableItemCollection *)(a3 - 40);
  }
  CObservableItemCollection::_SendPropertyChangedNotification(v9, L"System_ItemCount");
  return 0;
}
