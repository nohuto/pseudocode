/*
 * XREFs of sub_1804E3088 @ 0x1804E3088
 * Callers:
 *     sub_1804E26A0 @ 0x1804E26A0 (sub_1804E26A0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1804E3088(LPCITEMIDLIST *a1)
{
  HRESULT result; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF
  void *v4; // [rsp+38h] [rbp-30h] BYREF
  LPCITEMIDLIST v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h] BYREF

  result = SHBindToFolderIDListParentEx(0LL, *a1, 0LL, &stru_18061F0F8, &v4, &v5);
  if ( result >= 0 )
  {
    v6 = 0x1000000;
    if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v4 + 72LL))(v4, 1LL, &v5, &v6) < 0 )
    {
      ppidl = 0LL;
      if ( SHGetFolderLocation_0(0LL, 5, 0LL, 0, &ppidl) >= 0 )
      {
        CoTaskMemFree((LPVOID)*a1);
        *a1 = ppidl;
      }
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
