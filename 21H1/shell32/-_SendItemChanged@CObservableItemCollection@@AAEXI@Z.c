/*
 * XREFs of ?_SendItemChanged@CObservableItemCollection@@AAEXI@Z @ 0x69BCDE68
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x69BCA4E0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV-$CLocalSimpleArray@UTranslateRes.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$InvokeAll@PAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x6999741F (--$InvokeAll@PAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AAI@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QAW4CollectionChange@Collections@Foundation@Windows@@AAI@Z @ 0x69BC661F (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collecti_ea_69BC661F.c)
 */

void __thiscall CObservableItemCollection::_SendItemChanged(CObservableItemCollection *this, unsigned int a2)
{
  _DWORD *v3; // eax
  int v4; // [esp+4h] [ebp-Ch] BYREF
  int v5; // [esp+8h] [ebp-8h] BYREF

  v4 = 0;
  if ( a2 < *((_DWORD *)this + 37) )
  {
    v3 = (_DWORD *)(*((_DWORD *)this + 36) + 4 * a2);
    if ( v3 )
      *v3 = 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v4);
  v5 = 0;
  v4 = 3;
  if ( Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,unsigned int &>(
         &v4,
         &a2,
         &v5) >= 0 )
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
      (char *)this + 100,
      (char)this,
      v5);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v5);
}
