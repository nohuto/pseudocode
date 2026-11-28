/*
 * XREFs of sub_1804DE624 @ 0x1804DE624
 * Callers:
 *     sub_1804DEE38 @ 0x1804DEE38 (sub_1804DEE38.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804DE624(WCHAR *a1, WCHAR *a2)
{
  _NETRESOURCEW NetResource; // [rsp+40h] [rbp-268h] BYREF
  DWORD BufferSize; // [rsp+70h] [rbp-238h] BYREF
  DWORD Result[3]; // [rsp+74h] [rbp-234h] BYREF
  WCHAR AccessName[264]; // [rsp+80h] [rbp-228h] BYREF

  NetResource.lpLocalName = 0LL;
  NetResource.lpProvider = 0LL;
  NetResource.lpRemoteName = a1;
  BufferSize = 260;
  NetResource.dwType = 1;
  if ( WNetUseConnectionW(0LL, &NetResource, 0LL, 0LL, 0x84u, AccessName, &BufferSize, Result) )
    return 0LL;
  if ( a2 )
    *a2 = AccessName[0];
  return 1LL;
}
