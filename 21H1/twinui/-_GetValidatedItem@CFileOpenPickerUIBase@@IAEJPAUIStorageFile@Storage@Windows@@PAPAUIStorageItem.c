/*
 * XREFs of ?_GetValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageFile@Storage@Windows@@PAPAUIStorageItem@34@@Z @ 0x10319A71
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileResult@Provider@Pickers@45@@Z @ 0x10317E30 (-AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileRe.c)
 *     ?CanAddFile@CFileOpenPickerUIBase@@UAGJPAUIStorageFile@Storage@Windows@@PAE@Z @ 0x10318180 (-CanAddFile@CFileOpenPickerUIBase@@UAGJPAUIStorageFile@Storage@Windows@@PAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2D92 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z.c)
 */

int __thiscall CFileOpenPickerUIBase::_GetValidatedItem(
        CFileOpenPickerUIBase *this,
        struct Windows::Storage::IStorageFile *a2,
        struct Windows::Storage::IStorageItem **a3)
{
  int CallingProcessPackageFamilyName; // esi
  struct Windows::Storage::IStorageItem *v4; // eax
  CallerIdentity *v6; // [esp+0h] [ebp-24h]
  unsigned __int16 **v7; // [esp+4h] [ebp-20h]
  int v8[3]; // [esp+14h] [ebp-10h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  *a3 = 0;
  v9 = 0;
  CoTaskMemFree(0);
  CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(v6, v7);
  if ( CallingProcessPackageFamilyName >= 0 )
  {
    v8[0] = 0;
    LOBYTE(v9) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
    CallingProcessPackageFamilyName = CStorageItem_GetValidatedStorageItem(a2, 0, v8);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      v4 = (struct Windows::Storage::IStorageItem *)v8[0];
      v8[0] = 0;
      *a3 = v4;
    }
    LOBYTE(v9) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  }
  v9 = -1;
  CoTaskMemFree(0);
  return CallingProcessPackageFamilyName;
}
