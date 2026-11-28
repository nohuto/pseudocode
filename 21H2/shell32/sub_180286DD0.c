/*
 * XREFs of sub_180286DD0 @ 0x180286DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EF324 @ 0x1801EF324 (sub_1801EF324.c)
 *     sub_180285F9C @ 0x180285F9C (sub_180285F9C.c)
 *     sub_18053A7F4 @ 0x18053A7F4 (sub_18053A7F4.c)
 */

__int64 __fastcall sub_180286DD0(IUnknown *dwAttrb)
{
  int v2; // ebx
  const ITEMIDLIST *v3; // rbx
  __int64 v4; // r9
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-228h] BYREF

  v2 = sub_180285F9C(dwAttrb, (PWSTR *)&pv);
  if ( v2 >= 0 )
  {
    v2 = sub_18053A7F4((LPCWSTR)pv);
    if ( v2 >= 0 )
    {
      v2 = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
      if ( v2 >= 0 )
      {
        v3 = ppidl;
        sub_180064F90(dwAttrb, &phwnd);
        v2 = sub_1801EF324((LPCWSTR)phwnd, (DWORD)dwAttrb, v3, v4, 0LL);
        CoTaskMemFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
