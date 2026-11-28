/*
 * XREFs of ?NotifyPropertyChanged@CObservableItem@@UAGJPAUHSTRING__@@@Z @ 0x69BCA340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$InvokeAll@PAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@Z @ 0x69997404 (--$InvokeAll@PAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@-$Ev.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCPropertyChangedEventArgs@@$$QAPBG@Z @ 0x69BC6959 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCProperty.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z @ 0x69BCE1FF (-_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z.c)
 *     ?_SupportsPropertyNotifications@CObservableItem@@AAE_NPAUIUnknown@@@Z @ 0x69BCE58F (-_SupportsPropertyNotifications@CObservableItem@@AAE_NPAUIUnknown@@@Z.c)
 */

int __stdcall CObservableItem::NotifyPropertyChanged(CObservableItem *this, HSTRING a2)
{
  PCWSTR StringRawBuffer; // edi
  bool v3; // bl
  CObservableItem *v4; // ecx
  int v5; // eax
  int v7; // [esp+10h] [ebp-20h] BYREF
  PCWSTR v8; // [esp+14h] [ebp-1Ch] BYREF
  bool v9; // [esp+1Bh] [ebp-15h] BYREF
  HSTRING string[5]; // [esp+1Ch] [ebp-14h] BYREF

  StringRawBuffer = 0;
  string[0] = a2;
  v8 = 0;
  string[4] = (HSTRING)1;
  v3 = 0;
  v9 = 0;
  v7 = 0;
  if ( a2 )
  {
    if ( CObservableItem::_SupportsPropertyNotifications(0, *((struct IUnknown **)this + 19))
      && CObservableItem::_SupportsPropertyNotifications(v4, *((struct IUnknown **)this + 17))
      && CObservableItem::_SupportsPropertyNotifications(v4, *((struct IUnknown **)this + 18)) )
    {
      v5 = CObservableItem::_SendPropertyChangedNotification(
             (CObservableItem *)((char *)this - 24),
             string[0],
             *((_DWORD *)this + 19) != 0,
             &v9);
      v3 = v9;
      if ( v5 >= 0 && v9 )
        goto LABEL_15;
    }
    if ( CObservableItem::_SupportsPropertyNotifications(v4, *((struct IUnknown **)this + 17)) )
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0);
  }
  ++*((_DWORD *)this + 21);
  if ( !v3 )
  {
    string[0] = 0;
    if ( !StringRawBuffer )
      StringRawBuffer = &pszSubIdList;
    v8 = StringRawBuffer;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)string);
    if ( Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
           string,
           (int *)&v8) >= 0 )
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::INotifyPropertyChanged *,CPropertyChangedEventArgs *>(
        (char *)this + 96,
        this != (CObservableItem *)24 ? (_BYTE)this - 8 : 0,
        (char)string[0]);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)string);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v7);
  WindowsDeleteString(0);
  return 0;
}
