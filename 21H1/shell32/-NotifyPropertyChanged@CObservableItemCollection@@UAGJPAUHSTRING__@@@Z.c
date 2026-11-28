/*
 * XREFs of ?NotifyPropertyChanged@CObservableItemCollection@@UAGJPAUHSTRING__@@@Z @ 0x69BCA440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$DoInvoke@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@Z @ 0x69997350 (--$DoInvoke@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@-$EventSource@UIPropertyChangedEventHan.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCPropertyChangedEventArgs@@$$QAPBG@Z @ 0x69BC6959 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCProperty.c)
 */

int __stdcall CObservableItemCollection::NotifyPropertyChanged(CObservableItemCollection *this, HSTRING string)
{
  PCWSTR v2; // edi
  int v3; // ebx
  PCWSTR StringRawBuffer; // [esp+10h] [ebp-10h] BYREF
  int v6; // [esp+14h] [ebp-Ch] BYREF
  int v7; // [esp+18h] [ebp-8h] BYREF

  v2 = 0;
  ++*((_DWORD *)this + 16);
  v7 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v7);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
         &v7,
         (int *)&StringRawBuffer);
  if ( v3 >= 0 )
  {
    if ( this != (CObservableItemCollection *)20 )
      v2 = (PCWSTR)((char *)this + 8);
    v6 = v7;
    StringRawBuffer = v2;
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_d7110c3957d7500ff60474b5185c8a3c_>(
      (char *)this + 92,
      (int)&StringRawBuffer,
      (int)&v6);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v7);
  return v3;
}
