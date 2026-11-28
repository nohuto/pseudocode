/*
 * XREFs of ?FindFirstAppItemForAppIdAndContractId@@YGJPBG0PAPAUIAppListItem@@@Z @ 0x103DB37A
 * Callers:
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YGJPAUIShellItem@@PBGABU_GUID@@PAPAX@Z @ 0x10327764 (-_GetExtensionListItemPropertyStoreForAppItem@@YGJPAUIShellItem@@PBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z @ 0x103DB20B (-CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z @ 0x103DB562 (-GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z.c)
 *     ?_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z @ 0x103DD7F0 (-_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z.c)
 */

int __userpurge FindFirstAppItemForAppIdAndContractId@<eax>(
        const WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        struct IExtensionListItem *a3,
        const unsigned __int16 *a4,
        struct IAppListItem **a5)
{
  struct IExtensionListItem *v6; // edi
  int Instance; // esi
  unsigned int v8; // ebx
  int v9; // edi
  const struct _GUID *v11; // [esp+0h] [ebp-30h]
  struct IExtensionListItem *v12; // [esp+0h] [ebp-30h]
  void **v13; // [esp+4h] [ebp-2Ch]
  unsigned __int16 **v14; // [esp+4h] [ebp-2Ch]
  unsigned int v16; // [esp+14h] [ebp-1Ch] BYREF
  LPCWCH lpString1; // [esp+18h] [ebp-18h]
  unsigned __int16 v18[2]; // [esp+1Ch] [ebp-14h] BYREF
  int v19[3]; // [esp+20h] [ebp-10h] BYREF
  int v20; // [esp+2Ch] [ebp-4h]

  v6 = a3;
  *(_DWORD *)v18 = 0;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v18);
  Instance = CExtensionList::CreateInstance(
               0,
               a1,
               (unsigned __int16 *)&_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               v18,
               v11,
               v13);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)v18 + 12))(
                 *(_DWORD *)(**(_DWORD **)v18 + 12),
                 *(_DWORD *)v18,
                 &v16);
    v8 = 0;
    while ( Instance >= 0 )
    {
      if ( v8 >= v16 )
        goto LABEL_12;
      v19[0] = 0;
      v9 = *(_DWORD *)v18;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
      Instance = (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, int *))(*(_DWORD *)v9 + 16))(
                   *(_DWORD *)(*(_DWORD *)v9 + 16),
                   v9,
                   v8,
                   &_GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                   v19);
      if ( Instance >= 0 )
      {
        lpString1 = 0;
        Instance = GetAppIdForExtensionListItem(v12, v14);
        if ( Instance >= 0 && CompareStringOrdinal(lpString1, -1, a2, -1, 1) == 2 )
        {
          v6 = a3;
          Instance = _MapExtensionToAppItem(a3, (struct IShellItem *)v12, (struct IAppListItem **)v14);
          if ( Instance >= 0 )
          {
            v20 = 1;
            CoTaskMemFree((LPVOID)lpString1);
            v20 = -1;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
LABEL_12:
            if ( Instance >= 0 && !*(_DWORD *)v6 )
              Instance = -2147467259;
            break;
          }
        }
        v20 = 3;
        CoTaskMemFree((LPVOID)lpString1);
        v20 = -1;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
      v6 = a3;
      ++v8;
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v18);
  return Instance;
}
