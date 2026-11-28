/*
 * XREFs of ?_UpdateWNetGCStatus@CMtPtRemote@@AAEXXZ @ 0x69C52DDF
 * Callers:
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UAEHXZ @ 0x69C523C0 (-IsUnavailableNetDrive@CMtPtRemote@@UAEHXZ.c)
 *     ?_IsConnected@CMtPtRemote@@AAEHXZ @ 0x69C52A49 (-_IsConnected@CMtPtRemote@@AAEHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMtPtRemote::_UpdateWNetGCStatus(CMtPtRemote *this)
{
  unsigned int v2; // [esp+0h] [ebp-21Ch]
  DWORD nLength; // [esp+4h] [ebp-218h] BYREF
  WCHAR RemoteName[260]; // [esp+8h] [ebp-214h] BYREF
  WCHAR LocalName[4]; // [esp+210h] [ebp-Ch] BYREF

  LocalName[0] = 0;
  StringCchCopyW(3, (char *)LocalName, (unsigned __int16 *)this + 16, v2, (const unsigned __int16 *)0x104);
  *((_DWORD *)this + 140) = WNetGetConnectionW(LocalName, RemoteName, &nLength);
}
