/*
 * XREFs of sub_180017B1C @ 0x180017B1C
 * Callers:
 *     sub_180017A40 @ 0x180017A40 (sub_180017A40.c)
 *     sub_1804E6AB0 @ 0x1804E6AB0 (sub_1804E6AB0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18007D6A8 @ 0x18007D6A8 (sub_18007D6A8.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180017B1C(IUnknown *a1, LPITEMIDLIST *a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST v4; // rcx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  punk = 0LL;
  v3 = sub_18007D6A8(a1, (IID *)&stru_1806222B0, (void **)&punk);
  if ( v3 >= 0 )
  {
    ppidl = 0LL;
    v3 = SHGetIDListFromObject(punk, &ppidl);
    if ( v3 < 0 )
    {
      v4 = ppidl;
    }
    else
    {
      v4 = 0LL;
      *a2 = ppidl;
    }
    ppidl = 0LL;
    CoTaskMemFree(v4);
  }
  sub_1800056F0((__int64 *)&punk);
  return (unsigned int)v3;
}
