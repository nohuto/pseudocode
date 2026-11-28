/*
 * XREFs of SHCreateShellItem @ 0x180102180
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateShellItem(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        IShellItem **ppsi)
{
  HRESULT v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  if ( __PAIR128__((unsigned __int64)pidlParent, (unsigned __int64)psfParent) == 0 )
    return SHCreateItemFromIDList(pidl, &riid, (void **)ppsi);
  *ppsi = 0LL;
  v8 = CShellItem_CreateInstance(0LL, &unk_18061F258, &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, IShellFolder *, LPCITEMIDLIST))(*(_QWORD *)v10 + 24LL))(
           v10,
           pidlParent,
           psfParent,
           pidl);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, IShellItem **))v10)(v10, &riid, ppsi);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
