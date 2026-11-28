/*
 * XREFs of sub_1805575E8 @ 0x1805575E8
 * Callers:
 *     sub_1805548D0 @ 0x1805548D0 (sub_1805548D0.c)
 * Callees:
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805575E8(int csidl, unsigned __int16 *Src)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( SHGetSpecialFolderLocation_0(0LL, csidl, &ppidl) >= 0 )
  {
    LOBYTE(v3) = sub_180092F10(&ppidl->mkid.cb, Src, 0) != 0LL;
    CoTaskMemFree(ppidl);
  }
  return v3;
}
