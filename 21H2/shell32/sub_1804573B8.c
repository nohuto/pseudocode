/*
 * XREFs of sub_1804573B8 @ 0x1804573B8
 * Callers:
 *     sub_180457B6C @ 0x180457B6C (sub_180457B6C.c)
 * Callees:
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804572B8 @ 0x1804572B8 (sub_1804572B8.c)
 */

void __fastcall sub_1804573B8(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r8
  ITEMIDLIST *v9; // rbx
  void *ppv; // [rsp+40h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-40h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-38h] BYREF

  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  sub_18005DC28(a2, 0LL, v8, (LPITEMIDLIST *)&pidl);
  v9 = (ITEMIDLIST *)pidl;
  if ( pidl )
  {
    if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_18061F0F8, &ppv, &ppidlLast) >= 0 )
    {
      sub_1804572B8(a1, (int)ppv, (int)&ppidlLast, 1u, a3, a4, -1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v9);
  }
}
