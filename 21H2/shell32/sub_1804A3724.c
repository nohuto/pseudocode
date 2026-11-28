/*
 * XREFs of sub_1804A3724 @ 0x1804A3724
 * Callers:
 *     sub_1804A37FC @ 0x1804A37FC (sub_1804A37FC.c)
 * Callees:
 *     sub_1800916E0 @ 0x1800916E0 (sub_1800916E0.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A3724(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IUnknown **),
        unsigned __int16 *a2,
        IShellFolder *a3,
        char a4,
        __int64 a5,
        void **ppvItem)
{
  int v7; // ebx
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-38h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-28h] BYREF

  *ppvItem = 0LL;
  v7 = sub_1800916E0(a1, a2, (__int64)a3, a3, a4, 0LL, (LPVOID *)&pidl);
  if ( v7 >= 0 )
  {
    v7 = SHBindToFolderIDListParentEx(a3, pidl, 0LL, &stru_18061F0F8, (void **)&psfParent, &ppidlLast);
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemWithParent(0LL, psfParent, ppidlLast, &riid, ppvItem);
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v7;
}
