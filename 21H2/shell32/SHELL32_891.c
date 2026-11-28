/*
 * XREFs of SHELL32_891 @ 0x18029B130
 * Callers:
 *     sub_18051FC2C @ 0x18051FC2C (sub_18051FC2C.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 */

__int64 __fastcall SHELL32_891(IUnknown *a1)
{
  HRESULT v1; // ebx
  _QWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v5; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-18h]

  v1 = SHGetIDListFromObject(a1, &ppidl);
  if ( v1 >= 0 )
  {
    v6 = 0;
    v5 = ppidl;
    v3[0] = sub_18029A9E0;
    v3[1] = &v5;
    v1 = sub_18053273C(sub_1805324C0, v3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v1;
}
