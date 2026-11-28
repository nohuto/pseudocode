/*
 * XREFs of ?_CalcPathSpeed@CMtPtRemote@@AAEXXZ @ 0x69C52461
 * Callers:
 *     ?IsSlow@CMtPtRemote@@UAEHXZ @ 0x69C52390 (-IsSlow@CMtPtRemote@@UAEHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMtPtRemote::_CalcPathSpeed(CMtPtRemote *this)
{
  unsigned int v2; // [esp+0h] [ebp-48h]
  const unsigned __int16 *v3; // [esp+4h] [ebp-44h]
  _NETRESOURCEW NetResource; // [esp+8h] [ebp-40h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [esp+28h] [ebp-20h] BYREF
  char v6[8]; // [esp+3Ch] [ebp-Ch] BYREF

  NetConnectInfoStruct.cbStructure = 20;
  memset(&NetResource, 0, sizeof(NetResource));
  *((_DWORD *)this + 143) = 0;
  memset(&NetConnectInfoStruct.dwFlags, 0, 16);
  *(_WORD *)v6 = 0;
  StringCchCopyW(3, v6, (unsigned __int16 *)this + 16, v2, v3);
  NetResource.lpLocalName = (LPWSTR)v6;
  MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  *((_DWORD *)this + 143) = NetConnectInfoStruct.dwSpeed;
}
