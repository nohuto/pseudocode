/*
 * XREFs of ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageItem@Storage@Windows@@PAE@Z @ 0x10319916
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileResult@Provider@Pickers@45@@Z @ 0x10317E30 (-AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileRe.c)
 *     ?CanAddFile@CFileOpenPickerUIBase@@UAGJPAUIStorageFile@Storage@Windows@@PAE@Z @ 0x10318180 (-CanAddFile@CFileOpenPickerUIBase@@UAGJPAUIStorageFile@Storage@Windows@@PAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

int __thiscall CFileOpenPickerUIBase::_CanAddValidatedItem(
        CFileOpenPickerUIBase *this,
        struct Windows::Storage::IStorageItem *a2,
        unsigned __int8 *a3)
{
  int ShellItemFromStorageItem; // edi
  int v6; // [esp+10h] [ebp-14h] BYREF
  int v7[3]; // [esp+14h] [ebp-10h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  v7[0] = 0;
  *a3 = 0;
  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  ShellItemFromStorageItem = GetShellItemFromStorageItem(a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v7);
  if ( ShellItemFromStorageItem >= 0 )
  {
    v6 = 0;
    LOBYTE(v8) = 1;
    ShellItemFromStorageItem = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
                                 (CFileOpenPickerUIBase *)((char *)this + 20),
                                 &v6);
    if ( ShellItemFromStorageItem >= 0 )
      *a3 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v6 + 36))(*(_DWORD *)(*(_DWORD *)v6 + 36), v6, v7[0]);
    LOBYTE(v8) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  }
  v8 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  return ShellItemFromStorageItem;
}
