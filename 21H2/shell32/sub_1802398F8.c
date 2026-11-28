/*
 * XREFs of sub_1802398F8 @ 0x1802398F8
 * Callers:
 *     sub_180234120 @ 0x180234120 (sub_180234120.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180234C68 @ 0x180234C68 (sub_180234C68.c)
 */

bool __fastcall sub_1802398F8(IShellFolder *psfParent, LPCITEMIDLIST pidl)
{
  bool v2; // bl
  void *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( SHCreateItemWithParent(0LL, psfParent, pidl, &riid, &ppvItem) >= 0 )
  {
    v2 = sub_180234C68((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem, 2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return v2;
}
