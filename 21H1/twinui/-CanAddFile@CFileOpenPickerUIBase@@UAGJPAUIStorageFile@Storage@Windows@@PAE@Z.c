/*
 * XREFs of ?CanAddFile@CFileOpenPickerUIBase@@UAGJPAUIStorageFile@Storage@Windows@@PAE@Z @ 0x10318180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageItem@Storage@Windows@@PAE@Z @ 0x10319916 (-_CanAddValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageItem@Storage@Windows@@PAE@Z.c)
 *     ?_GetValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageFile@Storage@Windows@@PAPAUIStorageItem@34@@Z @ 0x10319A71 (-_GetValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageFile@Storage@Windows@@PAPAUIStorageItem.c)
 */

int __stdcall CFileOpenPickerUIBase::CanAddFile(
        CFileOpenPickerUIBase *this,
        struct Windows::Storage::IStorageFile *a2,
        unsigned __int8 *a3)
{
  CFileOpenPickerUIBase *v3; // ecx
  int ValidatedItem; // esi
  struct Windows::Storage::IStorageItem *v6[4]; // [esp+10h] [ebp-10h] BYREF

  v6[0] = 0;
  v6[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v6);
  ValidatedItem = CFileOpenPickerUIBase::_GetValidatedItem(v3, a2, v6);
  if ( ValidatedItem >= 0 )
    ValidatedItem = CFileOpenPickerUIBase::_CanAddValidatedItem(this, v6[0], a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v6);
  return ValidatedItem;
}
