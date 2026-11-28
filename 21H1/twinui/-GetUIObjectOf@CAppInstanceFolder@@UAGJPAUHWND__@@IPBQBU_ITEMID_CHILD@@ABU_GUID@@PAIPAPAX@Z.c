/*
 * XREFs of ?GetUIObjectOf@CAppInstanceFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x10304820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@PAPAUIShellFolder@@PAPAU_ITEMID_CHILD@@@Z @ 0x103058A0 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@PAPAUIShellFolder@@P.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x10305A03 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE.c)
 *     ?_GetSyncEventForDownload@@YGJPAUIShellItem@@ABU_tagpropertykey@@PBG_NPAPAX@Z @ 0x103D7555 (-_GetSyncEventForDownload@@YGJPAUIShellItem@@ABU_tagpropertykey@@PBG_NPAPAX@Z.c)
 */

int __stdcall CAppInstanceFolder::GetUIObjectOf(
        CAppInstanceFolder *this,
        HWND a2,
        unsigned int a3,
        const ITEMIDLIST **a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  int Instance; // esi
  const ITEMIDLIST *v8; // edi
  int IsValid; // eax
  int v10; // eax
  int v11; // eax
  int SyncEventForDownload; // eax
  HANDLE v14; // edi
  signed int LastError; // eax
  bool v16; // sf
  CAppInstanceFolder *v17; // ecx
  void *v18; // eax
  const struct _GUID *v19; // [esp+0h] [ebp-28h]
  const struct _GUID *v20; // [esp+0h] [ebp-28h]
  const struct _GUID *v21; // [esp+4h] [ebp-24h]
  void **v22; // [esp+4h] [ebp-24h]
  HANDLE hHandle; // [esp+10h] [ebp-18h] BYREF
  void *ppvItem; // [esp+14h] [ebp-14h] BYREF
  LPVOID ppv[3]; // [esp+18h] [ebp-10h] BYREF
  int v26; // [esp+24h] [ebp-4h]

  *a7 = 0;
  if ( a3 != 1 )
    return -2147024809;
  Instance = 0;
  v8 = *a4;
  IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(*a4);
  v10 = *(_DWORD *)(IsValid != 0 ? IsValid + 14 + 4 : 4) - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
        return -2147024809;
    }
    else if ( IsEqualGUID(v19, v21)
           || IsEqualGUID(v20, (const struct _GUID *)v22)
           || IsEqualGUID(v20, (const struct _GUID *)v22) )
    {
      ppvItem = 0;
      v26 = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
      Instance = SHCreateItemWithParent(
                   0,
                   this != (CAppInstanceFolder *)16 ? (IShellFolder *)this : 0,
                   v8,
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &ppvItem);
      if ( Instance >= 0 )
      {
        hHandle = 0;
        LOBYTE(v26) = 5;
        SyncEventForDownload = _GetSyncEventForDownload(
                                 (struct IShellItem *)&stru_10047CA0,
                                 0,
                                 (const unsigned __int16 *)&hHandle,
                                 (bool)v20,
                                 v22);
        v14 = hHandle;
        Instance = SyncEventForDownload;
        if ( SyncEventForDownload >= 0 )
        {
          if ( WaitForSingleObject(hHandle, 0x1388u) )
          {
            LastError = GetLastError();
            Instance = LastError;
            v16 = LastError < 0;
            if ( LastError > 0 )
            {
              Instance = (unsigned __int16)LastError | 0x80070000;
              v16 = 1;
            }
            if ( !v16 )
              Instance = -2147467259;
          }
          else
          {
            ppv[0] = 0;
            LOBYTE(v26) = 6;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
            Instance = CoCreateInstance(
                         &CLSID_PropertyThumbnailHandler,
                         0,
                         1u,
                         &_GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
                         ppv);
            if ( Instance >= 0 )
            {
              Instance = (*(int (__thiscall **)(_DWORD, LPVOID, void *, _DWORD))(*(_DWORD *)ppv[0] + 12))(
                           *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                           ppv[0],
                           ppvItem,
                           0);
              if ( Instance >= 0 )
                Instance = (**(int (__thiscall ***)(_DWORD, LPVOID, const struct _GUID *, void **))ppv[0])(
                             **(_DWORD **)ppv[0],
                             ppv[0],
                             a5,
                             a7);
            }
            LOBYTE(v26) = 5;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
          }
        }
        LOBYTE(v26) = 7;
        hHandle = 0;
        if ( !CAutoHandle_Policy<void *>::IsEmpty(v14) )
          CloseHandle(v14);
        LOBYTE(v26) = 4;
      }
      v26 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
    }
    else
    {
      return -2147467262;
    }
  }
  else
  {
    ppv[0] = 0;
    v26 = 1;
    ppvItem = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
    Instance = CAppInstanceFolder::_GetDelegateParentAndItem(
                 v17,
                 (const struct _ITEMIDLIST_RELATIVE *)v8,
                 (struct IShellFolder **)ppv,
                 (struct _ITEMID_CHILD **)&ppvItem);
    if ( Instance >= 0 )
      Instance = (*(int (__thiscall **)(_DWORD, LPVOID, HWND, int, void **, const struct _GUID *, _DWORD, void **))(*(_DWORD *)ppv[0] + 40))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 40),
                   ppv[0],
                   a2,
                   1,
                   &ppvItem,
                   a5,
                   0,
                   a7);
    LOBYTE(v26) = 3;
    v18 = ppvItem;
    ppvItem = 0;
    CoTaskMemFree(v18);
    v26 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  }
  return Instance;
}
