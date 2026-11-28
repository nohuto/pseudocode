/*
 * XREFs of sub_1804BC57C @ 0x1804BC57C
 * Callers:
 *     sub_1804BBE88 @ 0x1804BBE88 (sub_1804BBE88.c)
 *     sub_1804BC8C0 @ 0x1804BC8C0 (sub_1804BC8C0.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180384EC8 @ 0x180384EC8 (sub_180384EC8.c)
 *     sub_1804BC308 @ 0x1804BC308 (sub_1804BC308.c)
 */

__int64 __fastcall sub_1804BC57C(__int64 a1, const WCHAR *a2, void **a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  HRESULT (__stdcall *ParseDisplayName)(IShellFolder *, HWND, IBindCtx *, LPWSTR, ULONG *, LPITEMIDLIST *, ULONG *); // rbx
  LPWSTR FileNameW; // rax
  IShellFolder *psfParent; // [rsp+40h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-30h] BYREF
  LPBC v13; // [rsp+50h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = sub_1804BC308(a1, (__int64)a2);
  if ( v6 >= 0 )
  {
    v6 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 120), 0LL, &stru_18061F0F8, (void **)&psfParent);
    if ( v6 >= 0 )
    {
      v6 = sub_180384EC8(v7, &v13);
      if ( v6 >= 0 )
      {
        ParseDisplayName = psfParent->lpVtbl->ParseDisplayName;
        FileNameW = PathFindFileNameW(a2);
        v6 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))ParseDisplayName)(
               psfParent,
               0LL,
               v13,
               FileNameW,
               0LL,
               &pidl,
               0LL);
        if ( v6 >= 0 )
        {
          v6 = SHCreateItemWithParent(0LL, psfParent, pidl, &riid, a3);
          CoTaskMemFree((LPVOID)pidl);
        }
        ((void (__fastcall *)(LPBC))v13->lpVtbl->Release)(v13);
      }
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    }
  }
  return (unsigned int)v6;
}
