/*
 * XREFs of sub_18005DC28 @ 0x18005DC28
 * Callers:
 *     sub_18002B804 @ 0x18002B804 (sub_18002B804.c)
 *     sub_180039C2C @ 0x180039C2C (sub_180039C2C.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1801F6378 @ 0x1801F6378 (sub_1801F6378.c)
 *     sub_180238060 @ 0x180238060 (sub_180238060.c)
 *     sub_18023D77C @ 0x18023D77C (sub_18023D77C.c)
 *     SHSimpleIDListFromPath @ 0x18023FE40 (SHSimpleIDListFromPath.c)
 *     sub_180250464 @ 0x180250464 (sub_180250464.c)
 *     sub_1802AABF0 @ 0x1802AABF0 (sub_1802AABF0.c)
 *     sub_1802AACA8 @ 0x1802AACA8 (sub_1802AACA8.c)
 *     sub_18037EB70 @ 0x18037EB70 (sub_18037EB70.c)
 *     sub_180427680 @ 0x180427680 (sub_180427680.c)
 *     sub_18042C580 @ 0x18042C580 (sub_18042C580.c)
 *     sub_180456A74 @ 0x180456A74 (sub_180456A74.c)
 *     sub_180457028 @ 0x180457028 (sub_180457028.c)
 *     sub_1804573B8 @ 0x1804573B8 (sub_1804573B8.c)
 *     sub_180477058 @ 0x180477058 (sub_180477058.c)
 *     sub_1804C6C54 @ 0x1804C6C54 (sub_1804C6C54.c)
 *     sub_1804C6DA8 @ 0x1804C6DA8 (sub_1804C6DA8.c)
 * Callees:
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005DC28(PCWSTR pszName, __int64 a2, __int64 a3, LPITEMIDLIST *a4)
{
  int v6; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( *pszName )
  {
    v6 = sub_18004F828(0LL, a2, &pbc);
    if ( v6 >= 0 )
    {
      v6 = SHParseDisplayName(pszName, pbc, a4, 0, 0LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
