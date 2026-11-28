/*
 * XREFs of ?CallBack@CClientExtractIcon@@QAEJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BAC368
 * Callers:
 *     ?CallBack@CClientExtractIconCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BAC590 (-CallBack@CClientExtractIconCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z @ 0x69A76125 (-GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z.c)
 *     _ShellExecCmdLineWithSite@28 @ 0x69AA1FF0 (_ShellExecCmdLineWithSite@28.c)
 */

int __thiscall CClientExtractIcon::CallBack(
        CClientExtractIcon *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned int a6,
        int StackCookie)
{
  HMENU *v8; // esi
  WCHAR *v10; // ecx
  int v11; // ecx
  const WCHAR *v12; // ecx
  const WCHAR *v13; // eax
  int v14; // ecx
  UINT_PTR v15; // [esp+1Ch] [ebp-260h]
  size_t v16; // [esp+20h] [ebp-25Ch]
  const WCHAR *v17; // [esp+24h] [ebp-258h]
  unsigned int v18; // [esp+24h] [ebp-258h]
  const unsigned __int16 *v19; // [esp+28h] [ebp-254h]
  const unsigned __int16 *v20; // [esp+28h] [ebp-254h]
  signed int item; // [esp+30h] [ebp-24Ch]
  int v22; // [esp+34h] [ebp-248h]
  void *v23; // [esp+38h] [ebp-244h] BYREF
  MENUITEMINFOW mii; // [esp+3Ch] [ebp-240h] BYREF

  v8 = (HMENU *)StackCookie;
  if ( a5 == 1 )
  {
    v13 = (const WCHAR *)*((_DWORD *)this + 12);
    if ( v13 && *v13 )
    {
      SHLoadIndirectString(v13, (PWSTR)&mii.hbmpItem, 0x104u, 0);
      HIDWORD(v15) = &mii.hbmpItem;
      LODWORD(v15) = *(_DWORD *)(StackCookie + 8);
      InsertMenuW(*(HMENU *)StackCookie, *(_DWORD *)(StackCookie + 4), 0x400u, v15, v17);
      v14 = *(_DWORD *)(StackCookie + 8);
      *(_DWORD *)(StackCookie + 8) = v14 + 1;
      *((_DWORD *)this + 17) = v14;
    }
    return 0;
  }
  if ( a5 == 10 )
  {
    if ( GetMenuIndexForCanonicalVerb(
           *((wchar_t **)this + 9),
           *(HMENU *)StackCookie,
           *((HMENU *)this + 18),
           (struct IContextMenu *)L"properties",
           (unsigned int)v17,
           v19) != -1 )
      DeleteMenu(*(HMENU *)StackCookie, *((_DWORD *)this + 17), 0);
    v11 = *((_DWORD *)this + 10);
    v22 = 0;
    if ( v11 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, int, const WCHAR *, GUID *, void **))(*(_DWORD *)v11 + 32))(
             *(_DWORD *)(*(_DWORD *)v11 + 32),
             v11,
             35651598,
             L"open",
             &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v23) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, int, const unsigned __int16 *))(*(_DWORD *)v23 + 24))(
               *(_DWORD *)(*(_DWORD *)v23 + 24),
               v23,
               17760256,
               L"MUIVerb") >= 0
          || (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v23 + 24))(
               *(_DWORD *)(*(_DWORD *)v23 + 24),
               v23,
               17760256,
               0) >= 0 )
        {
          v22 = 1;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
        if ( v22 )
          return 0;
      }
      v8 = (HMENU *)StackCookie;
    }
    item = GetMenuIndexForCanonicalVerb(
             *((wchar_t **)this + 9),
             *v8,
             *((HMENU *)this + 18),
             (struct IContextMenu *)L"open",
             v18,
             v20);
    if ( item != -1 )
    {
      v12 = (const WCHAR *)*((_DWORD *)this + 14);
      if ( v12 )
      {
        if ( *v12 )
        {
          SHLoadIndirectString(v12, (PWSTR)&mii.hbmpItem, 0x104u, 0);
          LODWORD(v16) = 48;
          memset(&mii, 0, v16);
          mii.cbSize = 48;
          mii.fMask = 64;
          HIDWORD(mii.dwItemData) = &mii.hbmpItem;
          SetMenuItemInfoW(*v8, item, 1, &mii);
        }
      }
    }
    return 0;
  }
  if ( a5 != 12 )
    return -2147467263;
  if ( !a6 )
  {
    v10 = (WCHAR *)*((_DWORD *)this + 13);
    if ( v10 )
    {
      if ( *v10 )
        return ShellExecCmdLineWithSite(0, *(HWND *)(*(_DWORD *)(StackCookie + 20) + 8), v10, 0, 1, (int)v10, 0);
    }
  }
  return -2147467259;
}
