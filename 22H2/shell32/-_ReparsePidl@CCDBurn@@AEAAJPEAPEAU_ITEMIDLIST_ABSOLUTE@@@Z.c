/*
 * XREFs of ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801F74B8
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801F0760 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180041CC4 (SHFullIDListFromFolderAndRelativeItem.c)
 *     SHBindToFolderIDListParentEx @ 0x1800523E0 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x1801EB6C0 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 */

__int64 __fastcall CCDBurn::_ReparsePidl(LPCITEMIDLIST *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int RelativeNameAndParseBindCtxFromFolder; // ebx
  unsigned __int16 *v5; // [rsp+40h] [rbp-30h] BYREF
  struct IShellFolder *v6; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  struct IBindCtx *v8; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  RelativeNameAndParseBindCtxFromFolder = SHBindToFolderIDListParentEx(
                                            0LL,
                                            this[82],
                                            0LL,
                                            &GUID_000214e6_0000_0000_c000_000000000046,
                                            (void **)&v6,
                                            (LPCITEMIDLIST *)&pv);
  if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
  {
    RelativeNameAndParseBindCtxFromFolder = GetRelativeNameAndParseBindCtxFromFolder(
                                              v6,
                                              (const struct _ITEMIDLIST_RELATIVE *)pv,
                                              (char **)&v5,
                                              &v8);
    if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
    {
      RelativeNameAndParseBindCtxFromFolder = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, struct IBindCtx *, unsigned __int16 *, _QWORD, LPVOID *, _QWORD))v6->lpVtbl->ParseDisplayName)(
                                                v6,
                                                0LL,
                                                v8,
                                                v5,
                                                0LL,
                                                &pv,
                                                0LL);
      if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
      {
        RelativeNameAndParseBindCtxFromFolder = SHFullIDListFromFolderAndRelativeItem(
                                                  (IUnknown *)v6,
                                                  (const struct _ITEMIDLIST_RELATIVE *)pv,
                                                  a2);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v5);
      ((void (__fastcall *)(struct IBindCtx *))v8->lpVtbl->Release)(v8);
    }
    ((void (__fastcall *)(struct IShellFolder *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)RelativeNameAndParseBindCtxFromFolder;
}
