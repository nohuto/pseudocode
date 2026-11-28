/*
 * XREFs of sub_18055BD48 @ 0x18055BD48
 * Callers:
 *     sub_18055B550 @ 0x18055B550 (sub_18055B550.c)
 *     sub_18055BA10 @ 0x18055BA10 (sub_18055BA10.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805548D0 @ 0x1805548D0 (sub_1805548D0.c)
 *     sub_18055BA48 @ 0x18055BA48 (sub_18055BA48.c)
 */

__int64 __fastcall sub_18055BD48(__int64 a1)
{
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (*(_BYTE *)(a1 + 552) & 1) == 0
    && !*(_QWORD *)(a1 + 320)
    && sub_18055BA48(a1, (char *)pszName) >= 0
    && SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    sub_1805548D0(a1 + 272, 0LL, ppidl);
    CoTaskMemFree(ppidl);
  }
  *(_DWORD *)(a1 + 552) |= 1u;
  return 0LL;
}
