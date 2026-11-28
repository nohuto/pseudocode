/*
 * XREFs of sub_1803725A0 @ 0x1803725A0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_18010BD70 @ 0x18010BD70 (sub_18010BD70.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803725A0(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  ppidl = 0LL;
  if ( !a2 )
    return 2147500035LL;
  v4 = SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL);
  if ( v4 >= 0 )
  {
    v4 = sub_18010BD70(a1 + 16, ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
