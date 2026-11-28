/*
 * XREFs of ?OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x69BCA4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$InvokeAll@PAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x6999741F (--$InvokeAll@PAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIItemEventSink@@@?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIItemEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5230 (--$As@UIItemEventSink@@@-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AAI@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QAW4CollectionChange@Collections@Foundation@Windows@@AAI@Z @ 0x69BC661F (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collecti_ea_69BC661F.c)
 *     ??0TranslateResetEvent@@QAE@ABU0@@Z @ 0x69BC747B (--0TranslateResetEvent@@QAE@ABU0@@Z.c)
 *     ?AsyncResetOperationCompleted@CObservableItemCollectionSink@@QAEXXZ @ 0x69BC8361 (-AsyncResetOperationCompleted@CObservableItemCollectionSink@@QAEXXZ.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AAEXJII@Z @ 0x69BCC151 (-_ClearItemCache@CObservableItemCollection@@AAEXJII@Z.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AAEJIPAPAUIObjectWithItem@@@Z @ 0x69BCCA9F (-_GetCachedItemAt@CObservableItemCollection@@AAEJIPAPAUIObjectWithItem@@@Z.c)
 *     ?_SendItemChanged@CObservableItemCollection@@AAEXI@Z @ 0x69BCDE68 (-_SendItemChanged@CObservableItemCollection@@AAEXI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AAEXPAUIUnknown@@@Z @ 0x69BCE529 (-_SetWindowOnItem@CObservableItemCollection@@AAEXPAUIUnknown@@@Z.c)
 */

int __stdcall CObservableItemCollection::OnAsyncResetTaskComplete(
        int a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        _DWORD *a5)
{
  int v5; // edx
  _DWORD *v6; // esi
  int v7; // ecx
  unsigned int v9; // [esp+10h] [ebp-30h]
  int v10; // [esp+14h] [ebp-2Ch] BYREF
  int v11; // [esp+18h] [ebp-28h] BYREF
  unsigned int v12; // [esp+1Ch] [ebp-24h] BYREF
  int v13; // [esp+20h] [ebp-20h]
  unsigned int v14; // [esp+24h] [ebp-1Ch] BYREF
  struct IUnknown *v15; // [esp+28h] [ebp-18h] BYREF
  void *v16[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v17; // [esp+3Ch] [ebp-4h]

  CObservableItemCollectionSink::AsyncResetOperationCompleted(*(CObservableItemCollectionSink **)(a1 + 60));
  if ( a4 < 0 )
  {
    if ( a4 == -2147467259 )
    {
      CObservableItemCollection::_ClearItemCache((CObservableItemCollection *)(a1 - 36), 0, a2, a3);
      v16[0] = 0;
      v10 = 0;
      v11 = 0;
      if ( Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,unsigned int &>(
             &v11,
             &v10,
             (int *)v16) >= 0 )
        Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
          (char *)(a1 + 64),
          a1 - 36,
          (char)v16[0]);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
    }
  }
  else
  {
    v5 = a2 - *(_DWORD *)(a1 + 128);
    *(_DWORD *)(a1 + 136) = a3;
    v10 = v5;
    if ( v5 < 0 )
      (*(void (__thiscall **)(_DWORD, int, unsigned int, unsigned int, int, int))(*(_DWORD *)(a1 + 4) + 28))(
        *(_DWORD *)(*(_DWORD *)(a1 + 4) + 28),
        a1 + 4,
        a3,
        a2,
        -v5,
        2);
    v6 = a5;
    v9 = 0;
    if ( a5[1] )
    {
      v7 = 0;
      v11 = 0;
      do
      {
        TranslateResetEvent::TranslateResetEvent(
          (TranslateResetEvent *)&v12,
          (const struct TranslateResetEvent *)(v7 + *v6));
        v17 = 0;
        if ( v13 )
        {
          if ( v13 == 1 )
          {
            v15 = 0;
            LOBYTE(v17) = 1;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
            if ( CObservableItemCollection::_GetCachedItemAt(
                   (CObservableItemCollection *)(a1 - 36),
                   v12,
                   (struct IObjectWithItem **)&v15) >= 0 )
            {
              ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, unsigned int))v15->__vftable[1].QueryInterface)(
                v15->__vftable[1].QueryInterface,
                v15,
                v14);
              v16[0] = 0;
              LOBYTE(v17) = 2;
              if ( Microsoft::WRL::ComPtr<IObjectWithItem>::As<IItemEventSink>((_DWORD ***)&v15, (int *)v16) >= 0 )
                (*(void (__thiscall **)(_DWORD, void *, int, unsigned int, _DWORD))(*(_DWORD *)v16[0] + 12))(
                  *(_DWORD *)(*(_DWORD *)v16[0] + 12),
                  v16[0],
                  2,
                  v14,
                  0);
              CObservableItemCollection::_SetWindowOnItem((CObservableItemCollection *)(a1 - 36), v15);
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
              v6 = a5;
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
          }
        }
        else
        {
          CObservableItemCollection::_SendItemChanged((CObservableItemCollection *)(a1 - 36), v12);
        }
        v17 = -1;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v14);
        v7 = v11 + 12;
        ++v9;
        v11 += 12;
      }
      while ( v9 < v6[1] );
    }
    if ( v10 > 0 )
      (*(void (__thiscall **)(_DWORD, int, unsigned int, _DWORD, int, int))(*(_DWORD *)(a1 + 4) + 24))(
        *(_DWORD *)(*(_DWORD *)(a1 + 4) + 24),
        a1 + 4,
        a3,
        *(_DWORD *)(a1 + 128),
        v10,
        2);
  }
  return 0;
}
