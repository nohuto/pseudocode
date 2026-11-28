/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItemCollection@@AAEJPBG@Z @ 0x69BCE471
 * Callers:
 *     ?OnItemsAdded@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x699977C0 (-OnItemsAdded@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x69997980 (-OnItemsDeleted@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_GetSnapshotSize@CObservableItemCollection@@AAEJPAI@Z @ 0x69BCD484 (-_GetSnapshotSize@CObservableItemCollection@@AAEJPAI@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$InvokeAll@PAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@Z @ 0x69997404 (--$InvokeAll@PAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@-$Ev.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCPropertyChangedEventArgs@@$$QAPBG@Z @ 0x69BC6959 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCProperty.c)
 */

int __thiscall CObservableItemCollection::_SendPropertyChangedNotification(
        CObservableItemCollection *this,
        const unsigned __int16 *a2)
{
  int v3; // edi
  const unsigned __int16 *v5; // [esp+8h] [ebp-Ch] BYREF
  int v6; // [esp+Ch] [ebp-8h] BYREF

  v6 = 0;
  v5 = a2;
  ++*((_DWORD *)this + 21);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v6);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
         &v6,
         (int *)&v5);
  if ( v3 >= 0 )
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::INotifyPropertyChanged *,CPropertyChangedEventArgs *>(
      (char *)this + 112,
      this != 0 ? (_BYTE)this + 28 : 0,
      v6);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v6);
  return v3;
}
