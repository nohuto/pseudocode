/*
 * XREFs of sub_18028AFC4 @ 0x18028AFC4
 * Callers:
 *     sub_18028B120 @ 0x18028B120 (sub_18028B120.c)
 *     sub_18028B214 @ 0x18028B214 (sub_18028B214.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802982F8 @ 0x1802982F8 (sub_1802982F8.c)
 */

__int64 __fastcall sub_18028AFC4(WCHAR *a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  _DWORD *hMem; // [rsp+28h] [rbp-50h]
  _NETRESOURCEW v6; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  if ( !a1 || !*a1 )
    return 0LL;
  *(_OWORD *)&v6.dwDisplayType = 0LL;
  *(_OWORD *)&v6.lpComment = 0LL;
  v6.lpRemoteName = a1;
  *(_QWORD *)&v6.dwScope = 2LL;
  if ( (int)sub_1802982F8(&v6) >= 0 )
  {
    if ( a2 )
      *a2 = hMem[1];
    LocalFree(hMem);
    return 1;
  }
  return v2;
}
