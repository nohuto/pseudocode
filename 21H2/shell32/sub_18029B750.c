/*
 * XREFs of sub_18029B750 @ 0x18029B750
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_18010E0B0 @ 0x18010E0B0 (sub_18010E0B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18029B750(__int64 a1, IUnknown *a2, unsigned int a3)
{
  int v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v5 = SHGetIDListFromObject(a2, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = sub_18010E0B0(a1 - 8, ppidl, a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
