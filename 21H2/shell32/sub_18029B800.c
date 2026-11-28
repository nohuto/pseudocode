/*
 * XREFs of sub_18029B800 @ 0x18029B800
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_18010E0B0 @ 0x18010E0B0 (sub_18010E0B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18029B800(__int64 a1, IUnknown *a2, unsigned int a3)
{
  int v5; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v5 = SHGetIDListFromObject(a2, &ppidl);
  if ( v5 >= 0 )
  {
    if ( (*(_BYTE *)(a1 + 256) & 0x10) == 0 )
      *(_DWORD *)(a1 + 564) |= 0x200u;
    v5 = sub_18010E0B0(a1 - 16, ppidl, a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
