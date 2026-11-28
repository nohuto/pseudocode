/*
 * XREFs of sub_1804AA0C8 @ 0x1804AA0C8
 * Callers:
 *     sub_180383B50 @ 0x180383B50 (sub_180383B50.c)
 * Callees:
 *     sub_180054D80 @ 0x180054D80 (sub_180054D80.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A73B0 @ 0x1804A73B0 (sub_1804A73B0.c)
 *     sub_1804A8050 @ 0x1804A8050 (sub_1804A8050.c)
 *     sub_1804A8290 @ 0x1804A8290 (sub_1804A8290.c)
 */

__int64 __fastcall sub_1804AA0C8(IShellFolder *psfParent, LPCITEMIDLIST pidl, IID *riid, void **ppv)
{
  int v8; // ebx
  LPVOID v9; // rax
  void *v10; // rdi
  void *ppvItem; // [rsp+30h] [rbp-48h] BYREF

  *ppv = 0LL;
  v8 = -2144927486;
  if ( (unsigned int)SHGetCurColorRes(psfParent, pidl) > 0x10 )
  {
    v8 = -2147024882;
    v9 = sub_180114470(0xB0uLL);
    v10 = v9 ? (void *)sub_1804A73B0((__int64)v9) : 0LL;
    if ( v10 )
    {
      v8 = SHCreateItemWithParent(0LL, psfParent, pidl, &::riid, &ppvItem);
      if ( v8 >= 0 )
      {
        v8 = sub_1804A8050((__int64)v10 + 88, (__int64)ppvItem);
        if ( v8 >= 0 )
          v8 = sub_1804A8290(v10, riid, ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
      }
      sub_180054D80((volatile signed __int32 *)v10);
    }
  }
  return (unsigned int)v8;
}
