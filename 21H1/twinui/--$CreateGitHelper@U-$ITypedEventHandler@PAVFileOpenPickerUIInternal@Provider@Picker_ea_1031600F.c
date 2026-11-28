/*
 * XREFs of ??$CreateGitHelper@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@@Details@Internal@Windows@@YGJPAU?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@2@PAPAU342@@Z @ 0x1031600F
 * Callers:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAU?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@3@PAUEventRegistrationToken@@@Z @ 0x10317DC0 (-Add@-$GitEventSource@U-$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pic_ea_10317DC0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x101FCC68 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QAEJXZ.c)
 *     ??$Make@U?$GitInvokeHelper@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@U?$GitInvokeHelper@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@@12@XZ @ 0x10316573 (--$Make@U-$GitInvokeHelper@U-$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provide_ea_10316573.c)
 *     ??$Register@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IAEJPAU?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@2@@Z @ 0x10316C42 (--$Register@U-$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Stora_ea_10316C42.c)
 */

int __fastcall Windows::Internal::Details::CreateGitHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Windows::Internal::GitPtr>(
        int a1,
        _DWORD *a2)
{
  char *v2; // eax
  int v3; // esi
  int v4; // ecx
  int v5; // edi
  char v7; // [esp+14h] [ebp-1Ch] BYREF
  _DWORD *v8; // [esp+18h] [ebp-18h]
  int v9; // [esp+1Ch] [ebp-14h]
  _DWORD v10[3]; // [esp+20h] [ebp-10h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  v8 = a2;
  v9 = a1;
  *a2 = 0;
  v11 = 0;
  v2 = (char *)Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Windows::Internal::GitPtr,2>,>(v10);
  v3 = 0;
  if ( &v7 != v2 )
  {
    v3 = *(_DWORD *)v2;
    *(_DWORD *)v2 = 0;
  }
  v4 = v10[0];
  if ( v10[0] )
  {
    v10[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  if ( v3 )
  {
    v5 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke((_DWORD *)(v3 + 28));
    if ( v5 >= 0 )
    {
      if ( v9 )
        v5 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Register<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(v9);
      if ( v5 >= 0 )
        v5 = (**(int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))v3)(
               **(_DWORD **)v3,
               v3,
               &_GUID_2250a95a_151c_5a22_acd4_bd26e5ea6d70,
               v8);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  v11 = -1;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v5;
}
