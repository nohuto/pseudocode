/*
 * XREFs of sub_1804B9B94 @ 0x1804B9B94
 * Callers:
 *     sub_1804B9A10 @ 0x1804B9A10 (sub_1804B9A10.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804B9B94(__int64 a1)
{
  __int64 result; // rax
  _NETRESOURCEW NetResource; // [rsp+20h] [rbp-60h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [rsp+50h] [rbp-30h] BYREF
  __int16 v5; // [rsp+68h] [rbp-18h] BYREF

  NetConnectInfoStruct.cbStructure = 20;
  *(_DWORD *)(a1 + 596) = 0;
  v5 = 0;
  *(_OWORD *)&NetConnectInfoStruct.dwFlags = 0LL;
  memset(&NetResource, 0, sizeof(NetResource));
  sub_180092E30(&v5, 3LL, a1 + 52);
  NetResource.lpLocalName = (LPWSTR)&v5;
  MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  result = NetConnectInfoStruct.dwSpeed;
  *(_DWORD *)(a1 + 596) = NetConnectInfoStruct.dwSpeed;
  return result;
}
