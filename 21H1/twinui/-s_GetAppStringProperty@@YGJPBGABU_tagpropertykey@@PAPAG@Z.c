/*
 * XREFs of ?s_GetAppStringProperty@@YGJPBGABU_tagpropertykey@@PAPAG@Z @ 0x103586FF
 * Callers:
 *     ?s_GetExtensionRegistrationByAppId@@YGJPBGPAPAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x10358766 (-s_GetExtensionRegistrationByAppId@@YGJPBGPAPAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __userpurge s_GetAppStringProperty@<eax>(
        const WCHAR *a1@<ecx>,
        const unsigned __int16 *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 **a4)
{
  HRESULT v5; // esi
  void *ppv; // [esp+8h] [ebp-4h] BYREF

  ppv = 0;
  *(_DWORD *)a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v5 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v5 >= 0 )
    v5 = (*(int (__thiscall **)(_DWORD, void *, int *, const unsigned __int16 *))(*(_DWORD *)ppv + 68))(
           *(_DWORD *)(*(_DWORD *)ppv + 68),
           ppv,
           PKEY_AppUserModel_PackageFamilyName,
           a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v5;
}
