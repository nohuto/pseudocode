/*
 * XREFs of sub_1804CE768 @ 0x1804CE768
 * Callers:
 *     sub_1804CEF20 @ 0x1804CEF20 (sub_1804CEF20.c)
 *     sub_1804CEF40 @ 0x1804CEF40 (sub_1804CEF40.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CE768(__int64 a1, __int64 a2, unsigned int a3, LPWSTR *a4)
{
  int v8; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-468h] BYREF
  void *ppv; // [rsp+38h] [rbp-460h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR pszMore[264]; // [rsp+250h] [rbp-248h] BYREF

  *a4 = 0LL;
  v8 = SHBindToFolderIDListParentEx(0LL, *(LPCITEMIDLIST *)(a1 + 96), 0LL, &stru_18061F0F8, &ppv, &ppidlLast);
  if ( v8 >= 0 )
  {
    v8 = SHELL32_757((__int64)ppv, (__int64)ppidlLast, a3, pszPath, 0x104u);
    if ( v8 >= 0 )
    {
      v8 = SHELL32_757((a1 + 24) & -(__int64)(a1 != 0), a2, a3 | 1, pszMore, 0x104u);
      if ( v8 >= 0 )
      {
        v8 = PathCchAppend(pszPath, 0x104uLL, pszMore);
        if ( v8 >= 0 )
          v8 = SHStrDupW(pszPath, a4);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
