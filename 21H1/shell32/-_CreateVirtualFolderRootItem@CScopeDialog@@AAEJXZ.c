/*
 * XREFs of ?_CreateVirtualFolderRootItem@CScopeDialog@@AAEJXZ @ 0x69A56A7A
 * Callers:
 *     ?_InitTree@CScopeDialog@@AAEJXZ @ 0x69A57B98 (-_InitTree@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGABU_GUID@@PAPAX@Z @ 0x69A561D0 (-SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGA.c)
 *     ?SHCreateSingleKindList@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A5626B (-SHCreateSingleKindList@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?_GetSearchIDListPropStore@CScopeDialog@@AAEJABU_GUID@@PAPAX@Z @ 0x69A57852 (-_GetSearchIDListPropStore@CScopeDialog@@AAEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CScopeDialog::_CreateVirtualFolderRootItem(void **this)
{
  HRESULT inited; // edi
  int v3; // ecx
  CScopeDialog *v4; // ecx
  size_t v6; // [esp-4h] [ebp-CCh]
  const struct _GUID *v7; // [esp+0h] [ebp-C8h]
  void **v8; // [esp+4h] [ebp-C4h]
  unsigned int v9; // [esp+10h] [ebp-B8h] BYREF
  HLOCAL hMem; // [esp+14h] [ebp-B4h] BYREF
  GUID v11; // [esp+18h] [ebp-B0h]
  int v12; // [esp+34h] [ebp-94h]
  void *v13[3]; // [esp+70h] [ebp-58h] BYREF
  void *v14; // [esp+7Ch] [ebp-4Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+94h] [ebp-34h] BYREF
  LPVOID ppv; // [esp+98h] [ebp-30h] BYREF
  void *v17; // [esp+9Ch] [ebp-2Ch] BYREF
  void *v18; // [esp+A0h] [ebp-28h] BYREF
  void *v19; // [esp+A4h] [ebp-24h] BYREF
  LPCITEMIDLIST pidl; // [esp+A8h] [ebp-20h] BYREF
  LPVOID v21; // [esp+ACh] [ebp-1Ch] BYREF
  PROPVARIANT pvar; // [esp+B0h] [ebp-18h] BYREF

  inited = SHGetKnownFolderIDList(&FOLDERID_Profile, 0, 0, &ppidl);
  if ( inited >= 0 )
  {
    inited = CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
    if ( inited >= 0 )
    {
      inited = (*(int (__thiscall **)(_DWORD, LPVOID, int, LPITEMIDLIST *, int, int, _DWORD, GUID *, void **))(*(_DWORD *)ppv + 20))(
                 *(_DWORD *)(*(_DWORD *)ppv + 20),
                 ppv,
                 1,
                 &ppidl,
                 1,
                 2,
                 0,
                 &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                 &v17);
      if ( inited >= 0 )
      {
        LODWORD(v6) = 124;
        memset(&v9, 0, v6);
        v11 = FOLDERTYPEID_GenericSearchResults;
        v13[1] = v17;
        v12 = 3;
        inited = SHCreateSingleKindList(
                   (int)(&FOLDERTYPEID_GenericSearchResults + 1),
                   (const unsigned __int16 *)v13,
                   v7,
                   v8);
        if ( inited >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          inited = InitPropVariantFromString(L".search-ms", &pvar);
          if ( inited >= 0 )
          {
            inited = SHCreateLeafCondition(
                       &PKEY_ItemType,
                       COP_VALUE_CONTAINS,
                       &pvar,
                       &pszSubIdList,
                       &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                       &v14);
            if ( inited >= 0 )
            {
              inited = TResourceStringAllocCopyEx<unsigned short *>(
                         g_hinst,
                         inited,
                         v3,
                         ResourceStringAllocCopyExLocalAlloc,
                         v3,
                         &hMem);
              if ( inited >= 0 )
              {
                inited = CoCreateInstance(
                           &CLSID_SearchIDListFactory,
                           0,
                           1u,
                           &_GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                           &v21);
                if ( inited >= 0 )
                {
                  inited = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *, GUID *, void **))(*(_DWORD *)v21 + 12))(
                             *(_DWORD *)(*(_DWORD *)v21 + 12),
                             v21,
                             &v9,
                             &_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                             &v18);
                  if ( inited >= 0 )
                  {
                    inited = CScopeDialog::_GetSearchIDListPropStore(v4, (const struct _GUID *)v4, &v19);
                    if ( inited >= 0 )
                    {
                      inited = (*(int (__thiscall **)(_DWORD, LPVOID, void *, void *, LPCITEMIDLIST *))(*(_DWORD *)v21 + 20))(
                                 *(_DWORD *)(*(_DWORD *)v21 + 20),
                                 v21,
                                 v18,
                                 v19,
                                 &pidl);
                      if ( inited >= 0 )
                      {
                        inited = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, this + 24);
                        CoTaskMemFree((LPVOID)pidl);
                      }
                      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(
                        *(_DWORD *)(*(_DWORD *)v19 + 8),
                        v19);
                    }
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
                  }
                  (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
                }
                LocalFree(hMem);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
            }
            PropVariantClear(&pvar);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13[0] + 8))(*(_DWORD *)(*(_DWORD *)v13[0] + 8), v13[0]);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return inited;
}
