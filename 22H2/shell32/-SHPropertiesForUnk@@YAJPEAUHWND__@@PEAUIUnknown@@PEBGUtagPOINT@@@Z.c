/*
 * XREFs of ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x1802519E0
 * Callers:
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180250220 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180342FB0 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180478EF0 (-CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z @ 0x180253260 (-_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z.c)
 */

__int64 __fastcall SHPropertiesForUnk(HWND a1, IUnknown *punk, const unsigned __int16 *a3, struct tagPOINT a4)
{
  HRESULT v7; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF

  v7 = SHGetIDListFromObject(punk, &ppidl);
  if ( v7 >= 0 )
  {
    v7 = _PropertiesForPidl(a1, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, a3, a4);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v7;
}
