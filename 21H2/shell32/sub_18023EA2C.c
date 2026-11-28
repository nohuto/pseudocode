/*
 * XREFs of sub_18023EA2C @ 0x18023EA2C
 * Callers:
 *     sub_180278B74 @ 0x180278B74 (sub_180278B74.c)
 *     sub_180279188 @ 0x180279188 (sub_180279188.c)
 *     sub_18051561C @ 0x18051561C (sub_18051561C.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18023EA2C(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = SHParseDisplayName(L"shell:::{323CA680-C24D-4099-B94D-446DD2D7249E}", 0LL, &ppidl, 0, 0LL);
  if ( v4 >= 0 )
  {
    v4 = SHBindToObject(0LL, ppidl, 0LL, &stru_18061F0F8, a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
