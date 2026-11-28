/*
 * XREFs of sub_180437A08 @ 0x180437A08
 * Callers:
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 *     sub_1804372F0 @ 0x1804372F0 (sub_1804372F0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_1800F70F4 @ 0x1800F70F4 (sub_1800F70F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180437A08(__int64 a1, const ITEMIDLIST *a2)
{
  bool v2; // bl
  unsigned int v3; // edi
  LPCWSTR *v4; // rsi
  void *ppv; // [rsp+30h] [rbp-248h] BYREF
  LPCITEMIDLIST ppidlLast[3]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszStr2[264]; // [rsp+50h] [rbp-228h] BYREF

  v2 = 0;
  if ( SHBindToFolderIDListParentEx(0LL, a2, 0LL, &stru_18061F098, &ppv, ppidlLast) >= 0 )
  {
    if ( (int)sub_1800F70F4((__int64 *)ppv, (__int64)ppidlLast[0], (__int64)&xmmword_180637838, pszStr2, 0x104u) >= 0 )
    {
      v3 = 0;
      ppidlLast[0] = (LPCITEMIDLIST)L"Microsoft.AdministrativeTools";
      v4 = (LPCWSTR *)ppidlLast;
      ppidlLast[1] = (LPCITEMIDLIST)L"Microsoft.Printers";
      do
      {
        if ( v2 )
          break;
        v2 = StrCmpICW(*v4, pszStr2) == 0;
        ++v3;
        ++v4;
      }
      while ( v3 < 2 );
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
