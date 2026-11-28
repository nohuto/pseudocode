/*
 * XREFs of ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AAEXI@Z @ 0x698F28F2
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69904CA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetBestAppIDForAppPath@@YGJPAUIApplicationResolver@@PBGPAPAG@Z @ 0x698F2B29 (-GetBestAppIDForAppPath@@YGJPAUIApplicationResolver@@PBGPAPAG@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AAEJXZ @ 0x698FDCE1 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AAEJXZ.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AAEKXZ @ 0x6990498B (-_GetItemCount@CRegistryVerbsContextMenu@@AAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetItem@CRegistryVerbsContextMenu@@AAEJIABU_GUID@@PAPAX@Z @ 0x69B17537 (-_GetItem@CRegistryVerbsContextMenu@@AAEJIABU_GUID@@PAPAX@Z.c)
 */

void __thiscall CRegistryVerbsContextMenu::_AddToRecentDocs(HDSA *this, unsigned int a2)
{
  void *v3; // esi
  void (__thiscall *v4)(_DWORD, void *, int, char *, LPVOID *); // edi
  char *ItemPtr; // eax
  unsigned int v6; // edi
  void *v7; // eax
  unsigned int v8; // eax
  void *v9; // eax
  void *v10; // eax
  void *v11; // [esp-4h] [ebp-40h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v13; // [esp+4h] [ebp-38h]
  int v14; // [esp+10h] [ebp-2Ch] BYREF
  void *v15; // [esp+14h] [ebp-28h] BYREF
  LPVOID pv; // [esp+18h] [ebp-24h] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-20h] BYREF
  LPVOID v18; // [esp+20h] [ebp-1Ch] BYREF
  LPVOID v19; // [esp+24h] [ebp-18h] BYREF
  int i[4]; // [esp+28h] [ebp-14h] BYREF
  int v21; // [esp+38h] [ebp-4h]

  i[0] = a2;
  v15 = 0;
  v21 = 0;
  if ( CRegistryVerbsContextMenu::_EnsureAssocObject((CRegistryVerbsContextMenu *)this) >= 0
    && (**(int (__thiscall ***)(_DWORD, HDSA, GUID *, void **))this[14])(
         **(_DWORD **)this[14],
         this[14],
         &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         &v15) >= 0 )
  {
    v18 = 0;
    LOBYTE(v21) = 1;
    v3 = v15;
    v4 = *(void (__thiscall **)(_DWORD, void *, int, char *, LPVOID *))(*(_DWORD *)v15 + 12);
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(this[16], i[0]);
    v4(v4, v3, 33619975, ItemPtr + 8, &v18);
    v6 = 0;
    v19 = 0;
    LOBYTE(v21) = 2;
    if ( (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPVOID *))(*(_DWORD *)v15 + 12))(
           *(_DWORD *)(*(_DWORD *)v15 + 12),
           v15,
           458757,
           0,
           &v19) < 0
      && v18 )
    {
      i[0] = 0;
      LOBYTE(v21) = 3;
      if ( CoCreateInstance(
             &CLSID_StartMenuCacheAndAppResolver,
             0,
             3u,
             &_GUID_de25675a_72de_44b4_9373_05170450c140,
             (LPVOID *)i) >= 0 )
        GetBestAppIDForAppPath((struct IApplicationResolver *)&v19, v12, v13);
      LOBYTE(v21) = 4;
      if ( i[0] )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)i[0] + 8))(*(_DWORD *)(*(_DWORD *)i[0] + 8), i[0]);
      LOBYTE(v21) = 2;
    }
    v7 = v19;
    if ( v19 )
    {
      while ( 1 )
      {
        v8 = CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this) >= 0x10
           ? 16
           : CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this);
        if ( v6 >= v8 )
          break;
        punk = 0;
        LOBYTE(v21) = 5;
        if ( CRegistryVerbsContextMenu::_GetItem(
               (CRegistryVerbsContextMenu *)this,
               v6,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&punk) >= 0
          && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, int *))punk->__vftable[2].QueryInterface)(
               punk->__vftable[2].QueryInterface,
               punk,
               536936448,
               &v14) >= 0
          && (v14 & 0x20010000) == 0 )
        {
          i[0] = 0;
          if ( SHGetIDListFromObject(punk, (LPITEMIDLIST *)i) >= 0 )
          {
            pv = 0;
            LOBYTE(v21) = 7;
            if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, LPVOID *))punk->__vftable[1].Release)(
                   punk->__vftable[1].Release,
                   punk,
                   -2147319808,
                   &pv) >= 0 )
              STORAGE_AddItemToRecentDocs(i[0], pv, v19, v18, 1, 2, 0, 1);
            LOBYTE(v21) = 8;
            v9 = pv;
            pv = 0;
            CoTaskMemFree(v9);
          }
          LOBYTE(v21) = 9;
          v10 = (void *)i[0];
          i[0] = 0;
          CoTaskMemFree(v10);
        }
        LOBYTE(v21) = 2;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punk);
        ++v6;
      }
      v7 = v19;
    }
    LOBYTE(v21) = 10;
    v19 = 0;
    CoTaskMemFree(v7);
    LOBYTE(v21) = 11;
    v11 = v18;
    v18 = 0;
    CoTaskMemFree(v11);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
}
