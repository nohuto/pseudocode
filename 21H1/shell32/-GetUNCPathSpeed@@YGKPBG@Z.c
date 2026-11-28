/*
 * XREFs of ?GetUNCPathSpeed@@YGKPBG@Z @ 0x69A7D46A
 * Callers:
 *     _PathIsSlowW@8 @ 0x69A7DB00 (_PathIsSlowW@8.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __thiscall GetUNCPathSpeed(unsigned __int16 *this)
{
  unsigned int v2; // [esp+0h] [ebp-244h]
  _NETRESOURCEW NetResource; // [esp+4h] [ebp-240h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [esp+24h] [ebp-220h] BYREF
  WCHAR pszPath[260]; // [esp+38h] [ebp-20Ch] BYREF

  NetConnectInfoStruct.cbStructure = 20;
  memset(&NetConnectInfoStruct.dwFlags, 0, 16);
  if ( StringCchCopyW(260, (char *)pszPath, this, v2, (const unsigned __int16 *)NetResource.dwScope) >= 0 )
  {
    PathStripToRootW(pszPath);
    memset(&NetResource, 0, sizeof(NetResource));
    NetResource.lpRemoteName = pszPath;
    MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  }
  return NetConnectInfoStruct.dwSpeed;
}
