/*
 * XREFs of ?_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB091F
 * Callers:
 *     ?s_WndProc@CItemHandlerCache@@CGJPAUHWND__@@IIJ@Z @ 0x69BB0FB0 (-s_WndProc@CItemHandlerCache@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHILAliasTranslate@16 @ 0x69921780 (_SHILAliasTranslate@16.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??1CKnownFoldersFilter@@QAE@XZ @ 0x6996EE94 (--1CKnownFoldersFilter@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5e45a5a0c19c03c71e1e9af361806ede___ @ 0x6999722F (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_5e45a5a0c19c03c71e1e9af361806ede___.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z @ 0x69B48B58 (-AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z.c)
 *     ??$CreateRefCountedObj@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@XZ @ 0x69BAFB41 (--$CreateRefCountedObj@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@$$V@@YG-AV-$ComPtr@V-$CRefCount.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QAEHH@Z @ 0x69BAFD51 (-Create@-$CDSA_Base@UHANDLERINFO@@@@QAEHH@Z.c)
 *     ?_DoesPathMatchAnyConstituent@@YGHPBGPAUHANDLERINFO@@@Z @ 0x69BB05A5 (-_DoesPathMatchAnyConstituent@@YGHPBGPAUHANDLERINFO@@@Z.c)
 *     ?_PopulateConstituentItems@@YGJPAUIShellItem@@PAUHANDLERINFO@@@Z @ 0x69BB0C68 (-_PopulateConstituentItems@@YGJPAUIShellItem@@PAUHANDLERINFO@@@Z.c)
 */

void __thiscall CItemHandlerCache::_OnFSNotify(
        CItemHandlerCache *this,
        int a2,
        LPCITEMIDLIST pidl,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  int v4; // ebp
  void *v5; // esi
  void (__thiscall *v6)(_DWORD, void *, int, const WCHAR **); // edi
  CItemHandlerCache *v7; // edi
  int *v8; // eax
  int v9; // eax
  int v10; // eax
  LPCITEMIDLIST *ItemPtr; // eax
  LPCITEMIDLIST *v12; // esi
  IUnknown *v13; // esi
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // edi
  int v15; // ecx
  int *v16; // edi
  LPCVOID v17; // esi
  void *v18; // eax
  int v19; // ecx
  int v20; // eax
  void *v21; // [esp-4h] [ebp-84h]
  LPITEMIDLIST v22; // [esp-4h] [ebp-84h]
  struct IShellItem *v23; // [esp+0h] [ebp-80h]
  struct HANDLERINFO *v24; // [esp+4h] [ebp-7Ch]
  int v25[2]; // [esp+10h] [ebp-70h] BYREF
  __int64 v26; // [esp+18h] [ebp-68h]
  int v27; // [esp+20h] [ebp-60h]
  int *v28; // [esp+24h] [ebp-5Ch]
  int i; // [esp+28h] [ebp-58h]
  CItemHandlerCache *v30; // [esp+2Ch] [ebp-54h]
  HDSA hdsa; // [esp+30h] [ebp-50h] BYREF
  __int16 dwItem1; // [esp+34h] [ebp-4Ch] BYREF
  int v33; // [esp+36h] [ebp-4Ah]
  __int16 v34; // [esp+3Ah] [ebp-46h]
  int v35; // [esp+3Ch] [ebp-44h]
  __int64 v36; // [esp+40h] [ebp-40h] BYREF
  int v37; // [esp+48h] [ebp-38h]
  const WCHAR *v38; // [esp+4Ch] [ebp-34h] BYREF
  int v39; // [esp+50h] [ebp-30h]
  int v40; // [esp+54h] [ebp-2Ch]
  void *v41; // [esp+58h] [ebp-28h] BYREF
  unsigned int v42; // [esp+5Ch] [ebp-24h] BYREF
  LPITEMIDLIST ppidl; // [esp+60h] [ebp-20h] BYREF
  IUnknown *punk; // [esp+64h] [ebp-1Ch] BYREF
  void *ppv; // [esp+68h] [ebp-18h] BYREF
  LPCVOID dwItem2; // [esp+6Ch] [ebp-14h] BYREF
  int v47; // [esp+7Ch] [ebp-4h]

  v30 = this;
  hdsa = 0;
  if ( CDSA_Base<HANDLERINFO>::Create(&hdsa, 5) )
  {
    ppv = 0;
    v47 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
    if ( SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      DataAccessCaches_InvalidateForLibrary(ppv);
      v38 = 0;
      v39 = 0;
      v40 = 0;
      LOBYTE(v47) = 1;
      v5 = ppv;
      v6 = *(void (__thiscall **)(_DWORD, void *, int, const WCHAR **))(*(_DWORD *)ppv + 20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v38);
      v39 = -1;
      v40 = -1;
      v6(v6, v5, -2147123200, &v38);
      v7 = v30;
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)v30 + 16));
      *((_DWORD *)v30 + 10) = 1;
      v8 = (int *)*((_DWORD *)v7 + 2);
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      v10 = v9 - 1;
      for ( i = v10; i >= 0; --i )
      {
        ItemPtr = (LPCITEMIDLIST *)g_pfn_DSA_GetItemPtr(*((HDSA *)v7 + 2), v10);
        punk = 0;
        v12 = ItemPtr;
        dwItem2 = ItemPtr;
        LOBYTE(v47) = 2;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&punk);
        if ( SHCreateItemFromIDList(v12[1], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk) >= 0 )
        {
          if ( a2 == 256 || a2 == 32 )
            _PopulateConstituentItems(v23, v24);
          v42 = 0;
          LOBYTE(v47) = 3;
          if ( a2 == 4096 )
          {
            v13 = punk;
            AddRef = punk->__vftable[1].AddRef;
            Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v42);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int *))AddRef)(
              AddRef,
              v13,
              &v42);
            v12 = (LPCITEMIDLIST *)dwItem2;
            v7 = v30;
          }
          if ( AreItemsEqualByPath((int)ppv, (int)punk)
            || v42 && AreItemsEqualByPath((int)ppv, v42)
            || v38 && _DoesPathMatchAnyConstituent(v38, (int)v12) )
          {
            if ( CDSA_Base<_tagpropertykey>::AppendItem(&hdsa, v12, v15) >= 0 )
              DSA_DeleteItem(*((HDSA *)v7 + 2), i);
            if ( a2 == 256 || a2 == 128 || a2 == 32 || a2 == 64 )
            {
              dwItem1 = 10;
              v34 = 0;
              v35 = 0;
              v33 = 15;
              SHChangeNotify(0x4000000, 0, &dwItem1, 0);
              ppidl = 0;
              if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
              {
                dwItem2 = 0;
                if ( SHILAliasTranslate(ppidl, v4, (struct IBindCtx **)&v36, 0, 4, (LPITEMIDLIST *)&dwItem2) >= 0 )
                {
                  v36 = 1441802LL;
                  v37 = 0;
                  if ( a2 == 256 || a2 == 32 )
                  {
                    CreateRefCountedObj<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>,>((int *)&v41);
                    LOBYTE(v47) = 6;
                    v16 = (int *)v41;
                    v28 = (int *)v41;
                    if ( v41 )
                    {
                      v17 = dwItem2;
                      dwItem2 = 0;
                      v18 = (void *)*((_DWORD *)v41 + 1);
                      *((_DWORD *)v41 + 1) = 0;
                      CoTaskMemFree(v18);
                      v16[1] = (int)v17;
                      v25[0] = (int)v16;
                      Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v25);
                      v25[1] = a2;
                      v26 = v36;
                      v27 = v37;
                      Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5e45a5a0c19c03c71e1e9af361806ede___(
                        v19,
                        v25);
                      CKnownFoldersFilter::~CKnownFoldersFilter((CKnownFoldersFilter *)v25);
                      v16 = v28;
                    }
                    LOBYTE(v47) = 5;
                    if ( v16 )
                    {
                      v20 = *v16;
                      v41 = 0;
                      (*(void (__thiscall **)(_DWORD, int *))(v20 + 8))(*(_DWORD *)(v20 + 8), v16);
                    }
                  }
                  else
                  {
                    SHChangeNotify(0x4000000, 0x3000u, &v36, dwItem2);
                  }
                }
                LOBYTE(v47) = 7;
                v21 = (void *)dwItem2;
                dwItem2 = 0;
                CoTaskMemFree(v21);
              }
              LOBYTE(v47) = 8;
              v22 = ppidl;
              ppidl = 0;
              CoTaskMemFree(v22);
            }
          }
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v42);
          v7 = v30;
        }
        LOBYTE(v47) = 1;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&punk);
        v10 = i - 1;
      }
      *((_DWORD *)v7 + 10) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v7 + 16));
      LOBYTE(v47) = 9;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v38);
    }
    if ( hdsa )
      DSA_DestroyCallback(hdsa, (PFNDAENUMCALLBACK)DSA_ClearHandlerInfo, 0);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  }
}
