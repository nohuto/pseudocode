/*
 * XREFs of ?_EnsureSinkRegistered@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJXZ @ 0x103199A5
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileResult@Provider@Pickers@45@@Z @ 0x10317E30 (-AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileRe.c)
 *     ?add_Closing@CFileOpenPickerUIBase@@UAGJPAU?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10319BF0 (-add_Closing@CFileOpenPickerUIBase@@UAGJPAU-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pic.c)
 *     ?add_FileRemoved@CFileOpenPickerUIBase@@UAGJPAU?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10319C50 (-add_FileRemoved@CFileOpenPickerUIBase@@UAGJPAU-$ITypedEventHandler@PAVFileOpenPickerUI@Provider.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

int __thiscall CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_EnsureSinkRegistered(
        _BYTE *this)
{
  int v2; // esi
  int v4[4]; // [esp+10h] [ebp-10h] BYREF

  if ( this[24] )
    return 0;
  v4[0] = 0;
  v4[3] = 0;
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef *)(this + 20),
         v4);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v4[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v4[0] + 12),
           v4[0],
           this + 4);
    if ( v2 >= 0 )
      this[24] = 1;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
  return v2;
}
