/*
 * XREFs of ?CreateItem@CTransferFallback@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69AD3120
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHCreateItemFromRelativeName@20 @ 0x69A74A20 (_SHCreateItemFromRelativeName@20.c)
 *     ?CSimpleItemResources_CreateInstance@@YGJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecurityManager@@ABU_GUID@@PAPAX@Z @ 0x69AD306C (-CSimpleItemResources_CreateInstance@@YGJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecurityManager.c)
 *     ?CreateStreamOrStorage@@YGJPAUIStorage@@PBGKABU_GUID@@PAPAX@Z @ 0x69AD335C (-CreateStreamOrStorage@@YGJPAUIStorage@@PBGKABU_GUID@@PAPAX@Z.c)
 *     _StgMakeUniqueName@20 @ 0x69AEE190 (_StgMakeUniqueName@20.c)
 */

HRESULT __stdcall CTransferFallback::CreateItem(
        CTransferFallback *this,
        PCWSTR pszFileSpec,
        char a3,
        unsigned __int64 a4,
        char a5,
        const struct _GUID *a6,
        void **a7,
        const struct _GUID *a8,
        void **a9)
{
  int (__thiscall *v9)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, IStorage **); // ecx
  HRESULT v10; // esi
  struct IStorage *v11; // esi
  HRESULT UniqueName; // eax
  HRESULT StreamOrStorage; // eax
  struct IShellItem *v14; // ecx
  size_t v16; // [esp-4h] [ebp-88h]
  const struct _GUID *v17; // [esp+0h] [ebp-84h]
  void **v18; // [esp+4h] [ebp-80h]
  PCWSTR pszName[18]; // [esp+20h] [ebp-64h] BYREF
  IInternetSecurityManager v20; // [esp+68h] [ebp-1Ch] BYREF
  IStorage *pstgParent; // [esp+6Ch] [ebp-18h] BYREF
  void *ppv[4]; // [esp+70h] [ebp-14h] BYREF
  int v23; // [esp+80h] [ebp-4h]

  *a7 = 0;
  v20.__vftable = (IInternetSecurityManager_vtbl *)this;
  *a9 = 0;
  pstgParent = 0;
  v23 = 0;
  v9 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, IStorage **))(**((_DWORD **)this + 3) + 12);
  v10 = v9(v9, *((_DWORD *)this + 3), 0, &BHID_Storage, &_GUID_0000000b_0000_0000_c000_000000000046, &pstgParent);
  if ( v10 >= 0 )
  {
    LODWORD(v16) = 72;
    v11 = (struct IStorage *)((a5 & 2) << 11);
    memset(pszName, 0, v16);
    ppv[0] = 0;
    if ( (a3 & 0x10) != 0 )
    {
      LOBYTE(v23) = 1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
      if ( (a5 & 1) != 0 )
        UniqueName = StgMakeUniqueName(
                       pstgParent,
                       pszFileSpec,
                       (DWORD)v11,
                       &_GUID_0000000b_0000_0000_c000_000000000046,
                       ppv);
      else
        UniqueName = CreateStreamOrStorage(
                       v11,
                       (const unsigned __int16 *)&_GUID_0000000b_0000_0000_c000_000000000046,
                       (unsigned int)ppv,
                       v17,
                       v18);
      v10 = UniqueName;
      if ( UniqueName >= 0 )
        v10 = (*(int (__thiscall **)(_DWORD, void *, PCWSTR *, _DWORD))(*(_DWORD *)ppv[0] + 68))(
                *(_DWORD *)(*(_DWORD *)ppv[0] + 68),
                ppv[0],
                pszName,
                0);
    }
    else
    {
      LOBYTE(v23) = 2;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
      if ( (a5 & 1) != 0 )
        StreamOrStorage = StgMakeUniqueName(
                            pstgParent,
                            pszFileSpec,
                            (DWORD)v11,
                            &_GUID_0000000c_0000_0000_c000_000000000046,
                            ppv);
      else
        StreamOrStorage = CreateStreamOrStorage(
                            v11,
                            (const unsigned __int16 *)&_GUID_0000000c_0000_0000_c000_000000000046,
                            (unsigned int)ppv,
                            v17,
                            v18);
      v10 = StreamOrStorage;
      if ( StreamOrStorage >= 0 )
        v10 = (*(int (__thiscall **)(_DWORD, void *, PCWSTR *, _DWORD))(*(_DWORD *)ppv[0] + 48))(
                *(_DWORD *)(*(_DWORD *)ppv[0] + 48),
                ppv[0],
                pszName,
                0);
    }
    LOBYTE(v23) = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    if ( v10 >= 0 )
    {
      ppv[0] = 0;
      LOBYTE(v23) = 3;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
      v10 = SHCreateItemFromRelativeName(
              (IShellItem *)v20.SetSecuritySite,
              pszName[0],
              0,
              &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              ppv);
      if ( v10 >= 0 )
      {
        v20.__vftable = 0;
        LOBYTE(v23) = 4;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
        v10 = CSimpleItemResources_CreateInstance(
                (struct IShellItem *)ppv[0],
                v14,
                (struct IBindCtx *)v14,
                &v20,
                v17,
                v18);
        if ( v10 >= 0 )
        {
          v10 = (*(int (__thiscall **)(_DWORD, IInternetSecurityManager_vtbl *, const struct _GUID *, void **))v20.QueryInterface)(
                  *(_DWORD *)v20.QueryInterface,
                  v20.__vftable,
                  a8,
                  a9);
          if ( v10 >= 0 )
          {
            v10 = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))ppv[0])(
                    **(_DWORD **)ppv[0],
                    ppv[0],
                    a6,
                    a7);
            if ( v10 < 0 )
              SafeRelease<IUnknown>((ElementWrapper **)a9);
          }
        }
        LOBYTE(v23) = 3;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
      }
      CoTaskMemFree((LPVOID)pszName[0]);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&pstgParent);
  return v10;
}
