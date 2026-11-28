/*
 * XREFs of sub_180387D34 @ 0x180387D34
 * Callers:
 *     sub_1803828E0 @ 0x1803828E0 (sub_1803828E0.c)
 *     sub_180387E50 @ 0x180387E50 (sub_180387E50.c)
 * Callees:
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180387D34(__int64 a1, unsigned __int16 *a2)
{
  BOOL v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  ppidl = 0LL;
  if ( SHGetSpecialFolderLocation_0(0LL, 22, &ppidl) < 0
    || (LOBYTE(v2) = sub_180092F10(&ppidl->mkid.cb, a2, 0) != 0LL, CoTaskMemFree(ppidl), !v2) )
  {
    if ( SHGetSpecialFolderLocation_0(0LL, 23, &ppidl) < 0
      || (v2 = sub_180092F10(&ppidl->mkid.cb, a2, 0) != 0LL, CoTaskMemFree(ppidl), !v2) )
    {
      if ( SHGetSpecialFolderLocation_0(0LL, 25, &ppidl) >= 0 )
      {
        v2 = sub_180092F10(&ppidl->mkid.cb, a2, 0) != 0LL;
        CoTaskMemFree(ppidl);
      }
    }
  }
  return v2;
}
