/*
 * XREFs of sub_1804D0ED0 @ 0x1804D0ED0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804D1160 @ 0x1804D1160 (sub_1804D1160.c)
 */

__int64 __fastcall sub_1804D0ED0(__int64 a1, IUnknown *a2, __int16 a3)
{
  HRESULT v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = -2147024809;
    if ( (a3 & 0xE001) == 0 )
      v4 = sub_1804D1160(ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
