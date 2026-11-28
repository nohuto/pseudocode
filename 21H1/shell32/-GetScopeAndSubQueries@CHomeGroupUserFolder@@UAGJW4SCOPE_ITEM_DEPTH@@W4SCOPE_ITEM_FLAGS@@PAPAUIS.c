/*
 * XREFs of ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69C62630
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetFolderWithSearchRootScopes@@YGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAUIFolderWithSearchRoot@@PAUIScope@@PAH@Z @ 0x69B493DC (-GetFolderWithSearchRootScopes@@YGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAUIFolderWithSearchR.c)
 *     ?BindToObject@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C61A60 (-BindToObject@CHomeGroupUserFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C636EE (-_GetPropertyForItem@CHomeGroupUserFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUt.c)
 *     ?s_CreateInstance@CHomeGroupUserShareEnumerator@@SGJPAUHWND__@@KPAVCHomeGroupUserFolder@@PBGABU_GUID@@PAPAX@Z @ 0x69C6395C (-s_CreateInstance@CHomeGroupUserShareEnumerator@@SGJPAUHWND__@@KPAVCHomeGroupUserFolder@@PBGABU_.c)
 */

int __stdcall CHomeGroupUserFolder::GetScopeAndSubQueries(void *a1, int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  int v5; // ebx
  int Instance; // edi
  void *v7; // eax
  bool v8; // sf
  IShellFolder *v9; // edi
  SHORT iVal; // ax
  const struct _GUID *v12; // [esp+0h] [ebp-5Ch]
  void **v13; // [esp+4h] [ebp-58h]
  void *v14; // [esp+14h] [ebp-48h] BYREF
  void *ppvItem; // [esp+18h] [ebp-44h] BYREF
  void *v16; // [esp+1Ch] [ebp-40h] BYREF
  void *v17; // [esp+20h] [ebp-3Ch] BYREF
  void *v18; // [esp+24h] [ebp-38h] BYREF
  LPVOID ppv; // [esp+28h] [ebp-34h] BYREF
  void *v20; // [esp+2Ch] [ebp-30h] BYREF
  LPCITEMIDLIST pidl; // [esp+30h] [ebp-2Ch] BYREF
  void *v22; // [esp+34h] [ebp-28h] BYREF
  void *v23; // [esp+38h] [ebp-24h] BYREF
  PROPVARIANT pvar; // [esp+3Ch] [ebp-20h] BYREF
  int v25; // [esp+58h] [ebp-4h]

  v5 = 0;
  v23 = a1;
  *a5 = 0;
  *a4 = 0;
  Instance = CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **))(*(_DWORD *)ppv + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                 ppv,
                 &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                 &v20);
    if ( Instance < 0 )
    {
LABEL_34:
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      return Instance;
    }
    v22 = 0;
    if ( a2 == 1 )
    {
      Instance = SHCreateItemFromIDList(*((LPCITEMIDLIST *)v23 + 8), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v18);
      if ( Instance < 0 )
      {
LABEL_33:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
        goto LABEL_34;
      }
      Instance = (*(int (__thiscall **)(_DWORD, LPVOID, void *, int, int, int, GUID *, void **))(*(_DWORD *)ppv + 32))(
                   *(_DWORD *)(*(_DWORD *)ppv + 32),
                   ppv,
                   v18,
                   1,
                   1,
                   a3,
                   &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                   &v22);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v20 + 12))(
                     *(_DWORD *)(*(_DWORD *)v20 + 12),
                     v20,
                     v22);
        v5 = Instance >= 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
      }
      v7 = v18;
    }
    else
    {
      Instance = CHomeGroupUserShareEnumerator::s_CreateInstance(
                   (HWND)v23 - 4,
                   *((_DWORD *)v23 + 9),
                   (struct CHomeGroupUserFolder *)((char *)v23 - 16),
                   (const unsigned __int16 *)&v17,
                   v12,
                   v13);
      v18 = (void *)Instance;
      v8 = Instance < 0;
      if ( Instance )
        goto LABEL_29;
      if ( !(*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, _DWORD))(*(_DWORD *)v17 + 12))(
              *(_DWORD *)(*(_DWORD *)v17 + 12),
              v17,
              1,
              &pidl,
              0) )
      {
        v9 = (IShellFolder *)v23;
        do
        {
          pvar.vt = 0;
          v25 = 0;
          if ( CHomeGroupUserFolder::_GetPropertyForItem(
                 (CHomeGroupUserFolder *)&v9[-4],
                 (const struct _ITEMIDLIST_RELATIVE *)pidl,
                 &PKEY_SFGAOFlags,
                 &pvar) >= 0 )
          {
            iVal = pvar.iVal;
            if ( pvar.vt != 19 )
              iVal = 0;
            if ( (iVal & 0x8000) == 0
              && CHomeGroupUserFolder::BindToObject(
                   (CHomeGroupUserFolder *)&v9[-1],
                   (const struct _ITEMIDLIST_RELATIVE *)pidl,
                   0,
                   &_GUID_000214e6_0000_0000_c000_000000000046,
                   &v14) >= 0 )
            {
              if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v14 + 32))(
                     *(_DWORD *)(*(_DWORD *)v14 + 32),
                     v14,
                     0,
                     &_GUID_dc0ac42a_141e_4876_9c43_824829440de0,
                     &v23) < 0 )
              {
                if ( SHCreateItemWithParent(
                       0,
                       v9 != (IShellFolder *)16 ? &v9[-1] : 0,
                       pidl,
                       &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppvItem) >= 0 )
                {
                  if ( (*(int (__thiscall **)(_DWORD, LPVOID, void *, int, int, int, GUID *, void **))(*(_DWORD *)ppv + 32))(
                         *(_DWORD *)(*(_DWORD *)ppv + 32),
                         ppv,
                         ppvItem,
                         1,
                         a2,
                         a3,
                         &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                         &v16) >= 0 )
                  {
                    if ( (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v20 + 12))(
                           *(_DWORD *)(*(_DWORD *)v20 + 12),
                           v20,
                           v16) >= 0 )
                      v22 = (void *)++v5;
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
                  }
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(
                    *(_DWORD *)(*(_DWORD *)ppvItem + 8),
                    ppvItem);
                }
              }
              else
              {
                GetFolderWithSearchRootScopes(a2, a3, v23, (int)v20, &v22);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
                v5 = (int)v22;
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
            }
          }
          CoTaskMemFree((LPVOID)pidl);
          v25 = -1;
          PropVariantClear(&pvar);
        }
        while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, _DWORD))(*(_DWORD *)v17 + 12))(
                   *(_DWORD *)(*(_DWORD *)v17 + 12),
                   v17,
                   1,
                   &pidl,
                   0) );
        Instance = (int)v18;
      }
      v7 = v17;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    v8 = Instance < 0;
LABEL_29:
    if ( !v8 )
    {
      if ( v5 <= 0 )
        Instance = -2147467259;
      else
        Instance = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v20)(
                     **(_DWORD **)v20,
                     v20,
                     &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                     a4);
    }
    goto LABEL_33;
  }
  return Instance;
}
