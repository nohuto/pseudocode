/*
 * XREFs of ?_SendItemChangedNotification@CObservableItem@@AAEJXZ @ 0x69BCDEE5
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x69BCA780 (-OnItemChanged@CObservableItem@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 *     ?SetItem@CObservableItem@@UAGJPAUIItem@@@Z @ 0x69BCBD30 (-SetItem@CObservableItem@@UAGJPAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$DoInvoke@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@Z @ 0x69997350 (--$DoInvoke@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@-$EventSource@UIPropertyChangedEventHan.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AAY00$$CBG@Details@WRL@Microsoft@@YGJPAPAVCPropertyChangedEventArgs@@AAY00$$CBG@Z @ 0x69BC69F9 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AAY00$$CBG@Details@WRL@Microsoft@@YGJPAPAVCP.c)
 */

int __thiscall CObservableItem::_SendItemChangedNotification(CObservableItem *this)
{
  int v2; // edi
  char *StackCookie; // [esp+8h] [ebp-10h] BYREF
  int StackCookie_4; // [esp+Ch] [ebp-Ch] BYREF
  int v6; // [esp+10h] [ebp-8h] BYREF

  ++*((_DWORD *)this + 27);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 20);
  v6 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v6);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const (&)[1]>(
         &v6,
         (int)&pszSubIdList);
  if ( v2 >= 0 )
  {
    StackCookie = (char *)this + 16;
    StackCookie_4 = v6;
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_d7110c3957d7500ff60474b5185c8a3c_>(
      (char *)this + 120,
      (int)&StackCookie,
      (int)&StackCookie_4);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v6);
  return v2;
}
