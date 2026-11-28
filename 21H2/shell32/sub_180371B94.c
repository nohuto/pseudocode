/*
 * XREFs of sub_180371B94 @ 0x180371B94
 * Callers:
 *     sub_1803710C0 @ 0x1803710C0 (sub_1803710C0.c)
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_180371B94()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-28h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-18h] BYREF

  v0 = 64;
  if ( SHGetKnownFolderIDList_0(&stru_180622588, 0x1000u, 0LL, &ppidl) >= 0 )
  {
    if ( SHBindToFolderIDListParentEx(0LL, ppidl, 0LL, &stru_18061F0F8, (void **)&psf, &ppidlLast) >= 0 )
    {
      v0 = sub_18008A1F8(psf, ppidlLast, v1, 131136);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    CoTaskMemFree(ppidl);
  }
  return v0;
}
