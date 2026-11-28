/*
 * XREFs of sub_1802518C4 @ 0x1802518C4
 * Callers:
 *     sub_180515130 @ 0x180515130 (sub_180515130.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_944 @ 0x180251670 (SHELL32_944.c)
 */

__int64 __fastcall sub_1802518C4(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  int v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = SHELL32_944(1u, ppidl, a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
