/*
 * XREFs of ?OnItemsDeleted@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x69997980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$InvokeAll@PAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x6999741F (--$InvokeAll@PAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AAI@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QAW4CollectionChange@Collections@Foundation@Windows@@AAI@Z @ 0x69BC661F (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collecti_ea_69BC661F.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69BCB8B5 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AAEJPBG@Z @ 0x69BCE471 (-_SendPropertyChangedNotification@CObservableItemCollection@@AAEJPBG@Z.c)
 *     _WPP_SF_qd@24 @ 0x69BCED2A (_WPP_SF_qd@24.c)
 */

int __stdcall CObservableItemCollection::OnItemsDeleted(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // ebx
  unsigned int *v6; // ecx
  CObservableItemCollection *v7; // edx
  int v8; // edi
  unsigned int v9; // eax
  int v11; // [esp+18h] [ebp-8h] BYREF

  v5 = a4;
  *(_DWORD *)(a1 + 132) = a2;
  v6 = (unsigned int *)(a1 + 136);
  v7 = (CObservableItemCollection *)(a1 - 40);
  *(_DWORD *)(a1 + 136) = a3;
  if ( a4 )
  {
    v8 = 1 - a4;
    do
    {
      --*(_DWORD *)(a1 + 124);
      v9 = *v6;
      *(_DWORD *)(a1 + 140) = v8;
      if ( *(_DWORD *)(a1 + 108) > v9 )
      {
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(v9);
        v6 = (unsigned int *)(a1 + 136);
        v7 = (CObservableItemCollection *)(a1 - 40);
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
        WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 22, (int)v7, (int)v7, *v6);
      v11 = 0;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,unsigned int &>(&v11) >= 0 )
        Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
          (char *)(a1 + 60),
          a1 - 40,
          v11);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v11);
      ++v8;
      v6 = (unsigned int *)(a1 + 136);
      v7 = (CObservableItemCollection *)(a1 - 40);
      --v5;
    }
    while ( v5 );
    v7 = (CObservableItemCollection *)(a1 - 40);
  }
  CObservableItemCollection::_SendPropertyChangedNotification(v7, L"System_ItemCount");
  return 0;
}
