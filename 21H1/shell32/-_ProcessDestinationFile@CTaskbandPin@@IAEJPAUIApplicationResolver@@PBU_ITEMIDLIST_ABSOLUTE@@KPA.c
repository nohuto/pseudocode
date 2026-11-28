/*
 * XREFs of ?_ProcessDestinationFile@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIShellItem@@PAPAG3@Z @ 0x69BA0406
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C3F70 (-v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetApplication@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBGPAPAUIShellItem@@PAPAG3@Z @ 0x69BA01F7 (-_GetApplication@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBGPAPAUIShellItem@@PAPAG3@Z.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIShellItem@@PAPAG@Z @ 0x69BA0688 (-_ProcessDestinationFolder@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@K.c)
 *     ?_TryDestinationViaAppID@CTaskbandPin@@IAEJPAUIAssociationArray@@PAUIApplicationResolver@@PAPAUIShellItem@@PAPAG3@Z @ 0x69BA078A (-_TryDestinationViaAppID@CTaskbandPin@@IAEJPAUIAssociationArray@@PAUIApplicationResolver@@PAPAUI.c)
 */

HRESULT __thiscall CTaskbandPin::_ProcessDestinationFile(
        CTaskbandPin *this,
        struct IApplicationResolver *a2,
        const struct _ITEMIDLIST_ABSOLUTE *pidl,
        unsigned int a4,
        struct IShellItem **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7)
{
  struct _ITEMIDLIST_ABSOLUTE *v7; // ebx
  HRESULT Application; // edi
  CTaskbandPin *v9; // ecx
  int v10; // eax
  CTaskbandPin *v11; // ecx
  const WCHAR *FileNameW; // eax
  BOOL v13; // esi
  struct _ITEMIDLIST_ABSOLUTE *v16; // [esp+1Ch] [ebp-20h] BYREF
  void *v17; // [esp+20h] [ebp-1Ch] BYREF
  void *ppv; // [esp+24h] [ebp-18h] BYREF
  struct IAssociationArray *v19; // [esp+28h] [ebp-14h] BYREF
  LPCWSTR pszPath; // [esp+2Ch] [ebp-10h] BYREF
  LPCWSTR pszStr1; // [esp+30h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+34h] [ebp-8h] BYREF

  v7 = 0;
  ppidl = (LPITEMIDLIST)a2;
  v16 = pidl;
  *a7 = 0;
  if ( a6 )
    *a6 = 0;
  if ( a5 )
    *a5 = 0;
  Application = SHCreateItemFromIDList((LPCITEMIDLIST)pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( Application >= 0 )
  {
    pszStr1 = 0;
    (*(void (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, LPCWSTR *))(*(_DWORD *)ppv + 68))(
      *(_DWORD *)(*(_DWORD *)ppv + 68),
      ppv,
      &PKEY_FileExtension,
      &pszStr1);
    Application = -2147467259;
    if ( pszStr1 && (!StrCmpICW(pszStr1, L".EXE") || !StrCmpICW(pszStr1, L".MSC")) )
      goto LABEL_29;
    Application = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, struct IAssociationArray **))(*(_DWORD *)ppv + 12))(
                    *(_DWORD *)(*(_DWORD *)ppv + 12),
                    ppv,
                    0,
                    &BHID_AssociationArray,
                    &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
                    &v19);
    if ( Application < 0 )
      goto LABEL_29;
    Application = CTaskbandPin::_TryDestinationViaAppID(v9, v19, (struct IApplicationResolver *)ppidl, a5, a6, a7);
    if ( Application >= 0
      || (Application = (*(int (__thiscall **)(_DWORD, struct IAssociationArray *, int, _DWORD, GUID *, void **))(*(_DWORD *)v19 + 32))(
                          *(_DWORD *)(*(_DWORD *)v19 + 32),
                          v19,
                          35651598,
                          0,
                          &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                          &v17),
          Application < 0) )
    {
LABEL_28:
      (*(void (__thiscall **)(_DWORD, struct IAssociationArray *))(*(_DWORD *)v19 + 8))(
        *(_DWORD *)(*(_DWORD *)v19 + 8),
        v19);
LABEL_29:
      CoTaskMemFree((LPVOID)pszStr1);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      return Application;
    }
    v10 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPCWSTR *))(*(_DWORD *)v17 + 12))(
            *(_DWORD *)(*(_DWORD *)v17 + 12),
            v17,
            33619975,
            0,
            &pszPath);
    Application = v10;
    if ( (a4 & 0x20000000) != 0 )
    {
      if ( v10 < 0
        || (FileNameW = PathFindFileNameW(pszPath), CompareStringOrdinal(FileNameW, -1, L"explorer.exe", -1, 1) == 2) )
      {
        Application = CTaskbandPin::_ProcessDestinationFolder(
                        this,
                        (struct IApplicationResolver *)ppidl,
                        v16,
                        (unsigned int)v11,
                        a5,
                        a6);
LABEL_27:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
        goto LABEL_28;
      }
    }
    if ( Application < 0 )
      goto LABEL_27;
    Application = CTaskbandPin::_GetApplication(
                    v11,
                    (struct IApplicationResolver *)ppidl,
                    (struct IShellItem *)pszPath,
                    a5,
                    a6,
                    (unsigned __int16 **)&v16);
    if ( Application < 0 )
    {
LABEL_26:
      CoTaskMemFree((LPVOID)pszPath);
      goto LABEL_27;
    }
    if ( SHWindowsPolicy(POLID_NoPinningToTaskbar) )
    {
      Application = SHGetIDListFromObject((IUnknown *)*a5, &ppidl);
      if ( Application < 0 )
        goto LABEL_24;
      v13 = (*(int (__thiscall **)(_DWORD, char *, LPITEMIDLIST))(*((_DWORD *)this + 2) + 36))(
              *(_DWORD *)(*((_DWORD *)this + 2) + 36),
              (char *)this + 8,
              ppidl) == 0;
      CoTaskMemFree(ppidl);
    }
    else
    {
      v13 = 1;
    }
    if ( v13 )
    {
      *a7 = (unsigned __int16 *)v16;
LABEL_25:
      CoTaskMemFree(v7);
      goto LABEL_26;
    }
LABEL_24:
    v7 = v16;
    Application = -2147024891;
    goto LABEL_25;
  }
  return Application;
}
