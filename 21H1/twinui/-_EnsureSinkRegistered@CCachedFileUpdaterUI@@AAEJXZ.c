/*
 * XREFs of ?_EnsureSinkRegistered@CCachedFileUpdaterUI@@AAEJXZ @ 0x1031F104
 * Callers:
 *     ?add_FileUpdateRequested@CCachedFileUpdaterUI@@UAGJPAU?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1031F370 (-add_FileUpdateRequested@CCachedFileUpdaterUI@@UAGJPAU-$ITypedEventHandler@PAVCachedFileUpdaterU.c)
 *     ?add_UIRequested@CCachedFileUpdaterUI@@UAGJPAU?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1031F3E0 (-add_UIRequested@CCachedFileUpdaterUI@@UAGJPAU-$ITypedEventHandler@PAVCachedFileUpdaterUI@Provid.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

int __thiscall CCachedFileUpdaterUI::_EnsureSinkRegistered(CCachedFileUpdaterUI *this)
{
  int v2; // esi
  int v4[4]; // [esp+10h] [ebp-10h] BYREF

  if ( *((_BYTE *)this + 24) )
    return 0;
  v4[0] = 0;
  v4[3] = 0;
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (CCachedFileUpdaterUI *)((char *)this + 32),
         v4);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v4[0] + 20))(
           *(_DWORD *)(*(_DWORD *)v4[0] + 20),
           v4[0],
           (char *)this + 8);
    if ( v2 >= 0 )
      *((_BYTE *)this + 24) = 1;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
  return v2;
}
