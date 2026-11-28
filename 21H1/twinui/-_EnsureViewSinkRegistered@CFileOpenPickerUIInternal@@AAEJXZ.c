/*
 * XREFs of ?_EnsureViewSinkRegistered@CFileOpenPickerUIInternal@@AAEJXZ @ 0x10319A08
 * Callers:
 *     ?add_CurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJPAU?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10319C20 (-add_CurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJPAU-$ITypedEventHandler@PAVFileOpen.c)
 *     ?add_LocationReset@CFileOpenPickerUIInternal@@UAGJPAU?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10319C80 (-add_LocationReset@CFileOpenPickerUIInternal@@UAGJPAU-$ITypedEventHandler@PAVFileOpenPickerUIInt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

int __thiscall CFileOpenPickerUIInternal::_EnsureViewSinkRegistered(CFileOpenPickerUIInternal *this)
{
  int v2; // esi
  int v4[4]; // [esp+10h] [ebp-10h] BYREF

  if ( *((_BYTE *)this + 148) )
    return 0;
  v4[0] = 0;
  v4[3] = 0;
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (CFileOpenPickerUIInternal *)((char *)this + 44),
         v4);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v4[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v4[0] + 24),
           v4[0],
           (char *)this + 12);
    if ( v2 >= 0 )
      *((_BYTE *)this + 148) = 1;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
  return v2;
}
