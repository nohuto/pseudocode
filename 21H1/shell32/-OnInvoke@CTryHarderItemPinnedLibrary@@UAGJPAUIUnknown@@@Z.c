/*
 * XREFs of ?OnInvoke@CTryHarderItemPinnedLibrary@@UAGJPAUIUnknown@@@Z @ 0x69A8BA10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryShellBrowser@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B4092 (-IUnknown_QueryShellBrowser@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69A8C4ED (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IAEKPAUIUnknown@@@Z @ 0x69CB4747 (-GetBrowserFlags@CTryHarderItem@@IAEKPAUIUnknown@@@Z.c)
 */

HRESULT __userpurge CTryHarderItemPinnedLibrary::OnInvoke@<eax>(int a1@<esi>, IUnknown **this, struct IUnknown *a3)
{
  HRESULT ShellBrowser; // edi
  CTryHarderItem *v4; // ecx
  int (__thiscall *v5)(_DWORD, void *, LPVOID, unsigned int); // esi
  unsigned int BrowserFlags; // eax
  HRESULT result; // eax
  size_t v8; // [esp-4h] [ebp-64h]
  const struct _GUID *v9; // [esp+0h] [ebp-60h]
  void **v10; // [esp+4h] [ebp-5Ch]
  LPVOID pv; // [esp+Ch] [ebp-54h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+10h] [ebp-50h] BYREF
  IUnknown *punk; // [esp+4Ch] [ebp-14h] BYREF
  LPITEMIDLIST ppidl; // [esp+50h] [ebp-10h] BYREF
  _DWORD **v15; // [esp+54h] [ebp-Ch] BYREF
  void *v16; // [esp+58h] [ebp-8h] BYREF

  ShellBrowser = IUnknown_QueryShellBrowser(
                   (struct IUnknown *)&_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                   this[2],
                   (struct _GUID *)&v15,
                   v9,
                   v10);
  if ( ShellBrowser >= 0 )
  {
    ShellBrowser = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IUnknown **, int))(*v15)[4])(
                     (*v15)[4],
                     v15,
                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &punk,
                     a1);
    if ( ShellBrowser >= 0 )
    {
      ShellBrowser = SHGetIDListFromObject(punk, &ppidl);
      if ( ShellBrowser >= 0 )
      {
        ShellBrowser = CTryHarderItemPinnedLibrary::_BuildAutoList(
                         (CTryHarderItemPinnedLibrary *)this,
                         (struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                         (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( ShellBrowser >= 0 )
        {
          ShellBrowser = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v15)(
                           **v15,
                           v15,
                           &_GUID_000214e2_0000_0000_c000_000000000046,
                           &v16);
          if ( ShellBrowser >= 0 )
          {
            v5 = *(int (__thiscall **)(_DWORD, void *, LPVOID, unsigned int))(*(_DWORD *)v16 + 44);
            BrowserFlags = CTryHarderItem::GetBrowserFlags(v4, a3);
            ShellBrowser = v5(v5, v16, pv, BrowserFlags);
            if ( ShellBrowser < 0 )
            {
              LODWORD(v8) = 60;
              memset(&pExecInfo, 0, v8);
              pExecInfo.lpIDList = pv;
              pExecInfo.cbSize = 60;
              pExecInfo.nShow = 1;
              pExecInfo.fMask = 12;
              ShellBrowser = ShellExecuteExW(&pExecInfo) ? 0 : -2147467259;
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(ppidl);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v15)[2])((*v15)[2], v15);
  }
  result = ShellBrowser;
  this[3] = (IUnknown *)7;
  return result;
}
