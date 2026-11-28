/*
 * XREFs of sub_1803E4BB0 @ 0x1803E4BB0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803E49D0 @ 0x1803E49D0 (sub_1803E49D0.c)
 */

__int64 __fastcall sub_1803E4BB0(__int64 a1, IUnknown *a2)
{
  int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHGetIDListFromObject(a2, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = sub_1803E49D0(a1, ppidl, 0LL);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
