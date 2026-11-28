/*
 * XREFs of ?TrySetFileName@CFileSavePickerUIBase@@UAGJPAUHSTRING__@@PAW4SetFileNameResult@Provider@Pickers@Storage@Windows@@@Z @ 0x1031CBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

int __stdcall CFileSavePickerUIBase::TrySetFileName(
        CFileSavePickerUIBase *this,
        HSTRING a2,
        enum Windows::Storage::Pickers::Provider::SetFileNameResult *a3)
{
  int v3; // esi
  int v4; // eax
  int v6[4]; // [esp+10h] [ebp-10h] BYREF

  v6[0] = 0;
  *(_DWORD *)a3 = 0;
  v6[3] = 0;
  v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (CFileSavePickerUIBase *)((char *)this + 16),
         v6);
  if ( v3 < 0 )
    goto LABEL_9;
  v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v6[0] + 56))(
         *(_DWORD *)(*(_DWORD *)v6[0] + 56),
         v6[0],
         a2);
  v3 = v4;
  switch ( v4 )
  {
    case -2147024891:
      *(_DWORD *)a3 = 2;
      goto LABEL_8;
    case -2147024809:
      *(_DWORD *)a3 = 1;
LABEL_8:
      v3 = 0;
      break;
    case 0:
      *(_DWORD *)a3 = 0;
      break;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
  return v3;
}
