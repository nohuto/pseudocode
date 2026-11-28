/*
 * XREFs of ?Initialize@COpenSearchContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C9C780
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69A76580 (-Initialize@CContextMenuExtensionImpl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IAEJABU_GUID@@PAPAX@Z @ 0x69C99B24 (-GetItem@CContextMenuExtensionImpl@@IAEJABU_GUID@@PAPAX@Z.c)
 *     ?_ValidateUrls@COpenSearchContextMenu@@AAEJPBG0@Z @ 0x69C9CA22 (-_ValidateUrls@COpenSearchContextMenu@@AAEJPBG0@Z.c)
 */

int __stdcall COpenSearchContextMenu::Initialize(
        COpenSearchContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *punk,
        HKEY a4)
{
  int v4; // ebx
  int (__thiscall *v5)(_DWORD, _DWORD, const PROPERTYKEY *, LPVOID *); // ecx
  void *v6; // eax
  LPCWSTR v7; // esi
  void *v9; // [esp-4h] [ebp-2Ch]
  WCHAR *v10; // [esp-4h] [ebp-2Ch]
  LPVOID pv; // [esp+10h] [ebp-18h] BYREF
  LPCWSTR pwzURI[4]; // [esp+14h] [ebp-14h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  IUnknown_Set((IUnknown **)this + 7, punk);
  v4 = CContextMenuExtensionImpl::Initialize((LPVOID *)this, a2, punk, a4);
  if ( v4 == 1 )
  {
    *((_DWORD *)this + 11) = 1;
    return v4;
  }
  if ( v4 )
    return -2147467259;
  if ( CContextMenuExtensionImpl::GetItem(
         (COpenSearchContextMenu *)((char *)this - 4),
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)this + 6) >= 0 )
  {
    pwzURI[0] = 0;
    v13 = 0;
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, const PROPERTYKEY *, LPCWSTR *))(**((_DWORD **)this + 6) + 68))(
           *(_DWORD *)(**((_DWORD **)this + 6) + 68),
           *((_DWORD *)this + 6),
           &PKEY_ItemFolderPathDisplay,
           pwzURI) < 0
      || !*pwzURI[0] )
    {
      goto LABEL_13;
    }
    pv = 0;
    LOBYTE(v13) = 1;
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, const PROPERTYKEY *, LPVOID *))(**((_DWORD **)this + 6) + 68);
    if ( v5(v5, *((_DWORD *)this + 6), &PKEY_ItemUrl, &pv) >= 0 )
    {
      v6 = pv;
      if ( !*(_WORD *)pv )
      {
LABEL_12:
        LOBYTE(v13) = 2;
        pv = 0;
        CoTaskMemFree(v6);
LABEL_13:
        v13 = 3;
        v10 = (WCHAR *)pwzURI[0];
        pwzURI[0] = 0;
        CoTaskMemFree(v10);
        return v4;
      }
      if ( COpenSearchContextMenu::_ValidateUrls(
             (COpenSearchContextMenu *)((char *)this - 4),
             pwzURI[0],
             (const unsigned __int16 *)pv) >= 0 )
      {
        v7 = pwzURI[0];
        v9 = (void *)*((_DWORD *)this + 8);
        pwzURI[0] = 0;
        *((_DWORD *)this + 8) = 0;
        CoTaskMemFree(v9);
        *((_DWORD *)this + 8) = v7;
        *((_DWORD *)this + 10) = 1;
      }
    }
    v6 = pv;
    goto LABEL_12;
  }
  return v4;
}
