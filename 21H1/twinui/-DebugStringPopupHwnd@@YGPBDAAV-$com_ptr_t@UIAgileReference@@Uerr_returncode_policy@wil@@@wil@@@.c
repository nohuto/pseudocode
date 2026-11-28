/*
 * XREFs of ?DebugStringPopupHwnd@@YGPBDAAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x10368853
 * Callers:
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AAEJPBGPAPAUHWND__@@PAPAUIPopupWindow@@@Z @ 0x10369EB0 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AAEJPBGPAPAUHWND__@@PAPAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StringCchPrintfA@@YAJPADIPBDZZ @ 0x10287BAE (-StringCchPrintfA@@YAJPADIPBDZZ.c)
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QBEJABU_GUID@@PAPAX@Z @ 0x1033CE3A (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QBEJABU_GUID@@PAPAX@Z.c)
 */

char *__thiscall DebugStringPopupHwnd(int *this)
{
  const void *v2; // eax
  const void *v4; // [esp+4h] [ebp-8h] BYREF
  int v5; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  v4 = 0;
  if ( *this )
  {
    v5 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    if ( wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
           this,
           (int)&_GUID_00000114_0000_0000_c000_000000000046,
           &v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, const void **))(*(_DWORD *)v5 + 12))(
        *(_DWORD *)(*(_DWORD *)v5 + 12),
        v5,
        &v4);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    v2 = v4;
  }
  StringCchPrintfA(byte_10441448, 0x64u, "%p", v2);
  return byte_10441448;
}
