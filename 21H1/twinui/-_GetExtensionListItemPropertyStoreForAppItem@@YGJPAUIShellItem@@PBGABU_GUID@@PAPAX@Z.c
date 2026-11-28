/*
 * XREFs of ?_GetExtensionListItemPropertyStoreForAppItem@@YGJPAUIShellItem@@PBGABU_GUID@@PAPAX@Z @ 0x10327764
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IAEJPAUIShellItem@@@Z @ 0x103286C3 (-_ValidatePersistedLocationForMode@CPickerController@@IAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1032249D (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QBEJV-$ComPtrRef.c)
 *     ?GetAppID@@YGJPAUIShellItem@@PAPAG@Z @ 0x103238CE (-GetAppID@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YGJPBG0PAPAUIAppListItem@@@Z @ 0x103DB37A (-FindFirstAppItemForAppIdAndContractId@@YGJPBG0PAPAUIAppListItem@@@Z.c)
 */

int __userpurge _GetExtensionListItemPropertyStoreForAppItem@<eax>(
        int a1@<ecx>,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  int AppID; // esi
  const unsigned __int16 *v8; // [esp+0h] [ebp-2Ch]
  struct IAppListItem **v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+10h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-18h] BYREF
  int v12; // [esp+18h] [ebp-14h] BYREF
  int v13[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  pv = 0;
  *(_DWORD *)a3 = 0;
  v14 = 0;
  CoTaskMemFree(pv);
  AppID = GetAppID(a1, (PWSTR *)&pv);
  if ( AppID >= 0 )
  {
    v12 = 0;
    LOBYTE(v14) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    AppID = FindFirstAppItemForAppIdAndContractId((struct IExtensionListItem *)&v12, v8, v9);
    if ( AppID >= 0 )
    {
      v13[0] = 0;
      LOBYTE(v14) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
      AppID = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 12))(
                *(_DWORD *)(*(_DWORD *)v12 + 12),
                v12,
                v13);
      if ( AppID >= 0 )
      {
        v10 = 0;
        LOBYTE(v14) = 3;
        AppID = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(v13, &v10);
        if ( AppID >= 0 )
          AppID = (*(int (__thiscall **)(_DWORD, int, GUID *, const unsigned __int16 *))(*(_DWORD *)v10 + 12))(
                    *(_DWORD *)(*(_DWORD *)v10 + 12),
                    v10,
                    &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                    a3);
        LOBYTE(v14) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      }
      LOBYTE(v14) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    }
    LOBYTE(v14) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
  v14 = -1;
  CoTaskMemFree(pv);
  return AppID;
}
