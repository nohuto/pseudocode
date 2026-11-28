/*
 * XREFs of SHCreateItemFromRelativeName @ 0x180250B40
 * Callers:
 *     sub_1801FD59C @ 0x1801FD59C (sub_1801FD59C.c)
 *     sub_180271AEC @ 0x180271AEC (sub_180271AEC.c)
 *     sub_1802CA500 @ 0x1802CA500 (sub_1802CA500.c)
 *     sub_1802CB080 @ 0x1802CB080 (sub_1802CB080.c)
 *     sub_1802CC3C4 @ 0x1802CC3C4 (sub_1802CC3C4.c)
 *     sub_180459CFC @ 0x180459CFC (sub_180459CFC.c)
 *     sub_180463920 @ 0x180463920 (sub_180463920.c)
 *     sub_180469138 @ 0x180469138 (sub_180469138.c)
 *     sub_18046A4B8 @ 0x18046A4B8 (sub_18046A4B8.c)
 *     sub_18051F8E4 @ 0x18051F8E4 (sub_18051F8E4.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateItemFromRelativeName(
        IShellItem *psiParent,
        PCWSTR pszName,
        IBindCtx *pbc,
        const IID *const riid,
        void **ppv)
{
  int v8; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-38h] BYREF
  IShellFolder *psfRoot; // [rsp+48h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-20h] BYREF

  *ppv = 0LL;
  v8 = ((__int64 (__fastcall *)(IShellItem *, _QWORD, void *, const IID *, IShellFolder **))psiParent->lpVtbl->BindToHandler)(
         psiParent,
         0LL,
         &unk_18061F088,
         &stru_18061F0F8,
         &psfRoot);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, IBindCtx *, PCWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))psfRoot->lpVtbl->ParseDisplayName)(
           psfRoot,
           0LL,
           pbc,
           pszName,
           0LL,
           &pidl,
           0LL);
    if ( v8 >= 0 )
    {
      v8 = SHBindToFolderIDListParentEx(psfRoot, pidl, 0LL, &stru_18061F0F8, (void **)&psfParent, &ppidlLast);
      if ( v8 >= 0 )
      {
        v8 = SHCreateItemWithParent(0LL, psfParent, ppidlLast, riid, ppv);
        ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
  }
  return v8;
}
