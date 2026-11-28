/*
 * XREFs of ?SHPropertiesForUnk@@YGJPAUHWND__@@PAUIUnknown@@PBGUtagPOINT@@@Z @ 0x69A76DCA
 * Callers:
 *     ?CallBack@CDefBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69A75C60 (-CallBack@CDefBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AF4330 (-_BackgroundMenuCallBack@CBitBucket@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CNetFolderUI@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C23D90 (-CallBack@CNetFolderUI@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_PropertiesForPidl@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBGUtagPOINT@@@Z @ 0x69A77FF1 (-_PropertiesForPidl@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBGUtagPOINT@@@Z.c)
 */

HRESULT __userpurge SHPropertiesForUnk@<eax>(
        IUnknown *a1@<edx>,
        HWND a2,
        struct IUnknown *a3,
        unsigned __int16 *a4,
        struct tagPOINT a5)
{
  HRESULT v5; // esi
  struct tagPOINT v7; // [esp+0h] [ebp-14h]
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = _PropertiesForPidl(a2, (const struct _ITEMIDLIST_ABSOLUTE *)a3, a4, v7);
    CoTaskMemFree(ppidl);
  }
  return v5;
}
