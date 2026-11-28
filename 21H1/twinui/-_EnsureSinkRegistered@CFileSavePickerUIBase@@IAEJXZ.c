/*
 * XREFs of ?_EnsureSinkRegistered@CFileSavePickerUIBase@@IAEJXZ @ 0x1031CC70
 * Callers:
 *     ?add_FileNameChanged@CFileSavePickerUIBase@@UAGJPAU?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1031CD40 (-add_FileNameChanged@CFileSavePickerUIBase@@UAGJPAU-$ITypedEventHandler@PAVFileSavePickerUI@Prov.c)
 *     ?add_TargetFileRequested@CFileSavePickerUIBase@@UAGJPAU?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1031CDC0 (-add_TargetFileRequested@CFileSavePickerUIBase@@UAGJPAU-$ITypedEventHandler@PAVFileSavePickerUI@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

int __thiscall CFileSavePickerUIBase::_EnsureSinkRegistered(CFileSavePickerUIBase *this)
{
  int v2; // esi
  int v4[4]; // [esp+10h] [ebp-10h] BYREF

  if ( *((_BYTE *)this + 12) )
    return 0;
  v4[0] = 0;
  v4[3] = 0;
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (CFileSavePickerUIBase *)((char *)this + 16),
         v4);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v4[0] + 16))(
           *(_DWORD *)(*(_DWORD *)v4[0] + 16),
           v4[0],
           (char *)this + 4);
    if ( v2 >= 0 )
      *((_BYTE *)this + 12) = 1;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
  return v2;
}
