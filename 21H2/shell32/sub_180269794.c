/*
 * XREFs of sub_180269794 @ 0x180269794
 * Callers:
 *     sub_1802714D4 @ 0x1802714D4 (sub_1802714D4.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805336F0 @ 0x1805336F0 (sub_1805336F0.c)
 */

__int64 __fastcall sub_180269794(__int64 a1, IUnknown *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  HRESULT v9; // ebx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-38h] BYREF

  IUnknown_Set((IUnknown **)(a1 + 72), a2);
  v9 = SHGetIDListFromObject(a2, &ppidl);
  if ( v9 >= 0 )
  {
    v9 = sub_1805336F0(a1, 7LL, a3, a4, a4, a5, ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v9;
}
