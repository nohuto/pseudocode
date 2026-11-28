/*
 * XREFs of ?_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305BFE
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x10304BA0 (-ParseDisplayName@CAppInstanceFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x102B98E3 (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBUAPPINSTITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x10306137 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBUAPPINSTITEM@@PAUIPropertyStore.c)
 *     _IPropertyStore_SetBool@12 @ 0x103CEB11 (_IPropertyStore_SetBool@12.c)
 *     _IPropertyStore_SetIDList@12 @ 0x103CEB4B (_IPropertyStore_SetIDList@12.c)
 */

HRESULT __thiscall CAppInstanceFolder::_ParseWithStorageItem(
        CAppInstanceFolder *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  HRESULT Service; // edi
  LPVOID v6; // edi
  LPITEMIDLIST v7; // eax
  LPVOID v8; // esi
  LPITEMIDLIST v9; // esi
  int v10; // eax
  struct _ITEMID_CHILD *v11; // ebx
  struct _ITEMID_CHILD *v12; // ecx
  const struct _GUID *v14; // [esp+0h] [ebp-5Ch]
  void **v15; // [esp+4h] [ebp-58h]
  _DWORD v16[2]; // [esp+10h] [ebp-4Ch] BYREF
  LPITEMIDLIST v17; // [esp+18h] [ebp-44h]
  int v18; // [esp+1Ch] [ebp-40h]
  CAppInstanceFolder *v19; // [esp+24h] [ebp-38h]
  __int16 v20[4]; // [esp+28h] [ebp-34h] BYREF
  int v21; // [esp+30h] [ebp-2Ch]
  int v22; // [esp+34h] [ebp-28h] BYREF
  IUnknown *punk; // [esp+38h] [ebp-24h] BYREF
  LPITEMIDLIST ppidl; // [esp+3Ch] [ebp-20h] BYREF
  int v25; // [esp+40h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+44h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+48h] [ebp-14h] BYREF
  int v28; // [esp+58h] [ebp-4h]

  v19 = this;
  ppv[0] = 0;
  v28 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Service = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
  if ( Service >= 0 )
  {
    v25 = 0;
    LOBYTE(v28) = 1;
    v20[0] = 31;
    v21 = (int)a2;
    Service = (*(int (__thiscall **)(_DWORD, void *, int *, __int16 *))(*(_DWORD *)ppv[0] + 24))(
                *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
                ppv[0],
                PKEY_ItemId,
                v20);
    if ( Service >= 0 )
    {
      pv = 0;
      LOBYTE(v28) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pv);
      if ( GetObjectFromBindCtx(
             (int)L"ParseWithStorageItem",
             (int)a3,
             (struct IBindCtx *)&_GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066,
             (const unsigned __int16 *)&pv,
             v14,
             v15) < 0 )
      {
        Service = IPropertyStore_SetBool(1);
      }
      else
      {
        punk = 0;
        LOBYTE(v28) = 3;
        v6 = pv;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
        Service = (*(int (__thiscall **)(_DWORD, LPVOID, int *, GUID *, IUnknown **))(*(_DWORD *)v6 + 20))(
                    *(_DWORD *)(*(_DWORD *)v6 + 20),
                    v6,
                    &v22,
                    &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &punk);
        if ( Service >= 0 )
        {
          ppidl = 0;
          LOBYTE(v28) = 4;
          Service = SHGetIDListFromObject(punk, &ppidl);
          if ( Service >= 0 )
          {
            Service = IPropertyStore_SetIDList(ppidl);
            if ( Service >= 0 )
            {
              LOWORD(v16[0]) = 19;
              v17 = (LPITEMIDLIST)v22;
              Service = (*(int (__thiscall **)(_DWORD, void *, int *, _DWORD *))(*(_DWORD *)ppv[0] + 24))(
                          *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
                          ppv[0],
                          PKEY_StorageItemCreationFlags,
                          v16);
            }
          }
          LOBYTE(v28) = 3;
          v7 = ppidl;
          ppidl = 0;
          CoTaskMemFree(v7);
          if ( Service >= 0 )
          {
            ppidl = 0;
            LOBYTE(v28) = 5;
            v8 = pv;
            CoTaskMemFree(0);
            Service = (*(int (__thiscall **)(_DWORD, LPVOID, LPITEMIDLIST *))(*(_DWORD *)v8 + 24))(
                        *(_DWORD *)(*(_DWORD *)v8 + 24),
                        v8,
                        &ppidl);
            if ( Service >= 0 )
            {
              if ( ppidl )
              {
                LOWORD(v16[0]) = 31;
                v17 = ppidl;
              }
              else
              {
                v16[0] = 1;
                v16[1] = 0;
                v17 = 0;
                v18 = 0;
              }
              Service = (*(int (__thiscall **)(_DWORD, void *, int *, _DWORD *))(*(_DWORD *)ppv[0] + 24))(
                          *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
                          ppv[0],
                          PKEY_AppUserModel_PackageFamilyName,
                          v16);
            }
            LOBYTE(v28) = 3;
            CoTaskMemFree(ppidl);
            if ( Service >= 0 )
            {
              ppidl = 0;
              LOBYTE(v28) = 6;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppidl);
              if ( (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, LPITEMIDLIST *))pv)(
                     **(_DWORD **)pv,
                     pv,
                     &_GUID_2a3c71ec_1ede_449c_898d_ec71de350ed7,
                     &ppidl) >= 0 )
              {
                v9 = ppidl;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
                (*(void (__thiscall **)(_DWORD, LPITEMIDLIST, int *))(*(_DWORD *)&v9->mkid.cb + 28))(
                  *(_DWORD *)(*(_DWORD *)&v9->mkid.cb + 28),
                  v9,
                  &v25);
              }
              LOBYTE(v28) = 3;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppidl);
            }
          }
        }
        LOBYTE(v28) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
      }
      LOBYTE(v28) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pv);
      if ( Service >= 0 )
      {
        pv = 0;
        v21 = 1;
        v22 = 1;
        LOBYTE(v28) = 7;
        v10 = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(&pv, *((_DWORD *)this + 8));
        v11 = (struct _ITEMID_CHILD *)pv;
        Service = v10;
        if ( v10 >= 0 )
        {
          if ( v25 )
          {
            punk = 0;
            LOBYTE(v28) = 8;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
            Service = IUnknown_QueryService(
                        *((IUnknown **)v19 + 2),
                        &IID_IHostedApplicationView,
                        &_GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                        (void **)&punk);
            if ( Service >= 0 )
              Service = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct _ITEMID_CHILD *, int))punk->__vftable[1].AddRef)(
                          punk->__vftable[1].AddRef,
                          punk,
                          v11,
                          v25);
            LOBYTE(v28) = 7;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
          }
          if ( Service >= 0 )
          {
            v12 = v11;
            v11 = 0;
            pv = 0;
            *a4 = v12;
          }
        }
        LOBYTE(v28) = 10;
        pv = 0;
        CoTaskMemFree(v11);
        LOBYTE(v28) = 1;
      }
    }
    LOBYTE(v28) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  }
  v28 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return Service;
}
