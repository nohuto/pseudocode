/*
 * XREFs of sub_18010F5FC @ 0x18010F5FC
 * Callers:
 *     sub_1800ED738 @ 0x1800ED738 (sub_1800ED738.c)
 *     sub_180380380 @ 0x180380380 (sub_180380380.c)
 *     sub_180381314 @ 0x180381314 (sub_180381314.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010F5FC(void **ppv)
{
  HRESULT v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  *ppv = 0LL;
  v2 = SHParseDisplayName(L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}", 0LL, &ppidl, 0, 0LL);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0LL, ppidl, 0LL, &stru_18061F0F8, ppv);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
