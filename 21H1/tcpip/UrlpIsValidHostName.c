/*
 * XREFs of UrlpIsValidHostName @ 0x1C0231C98
 * Callers:
 *     UrlpFeedAuthority @ 0x1C0231578 (UrlpFeedAuthority.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 */

bool __fastcall UrlpIsValidHostName(__int64 a1, unsigned int a2, _BYTE *a3)
{
  __int64 v4; // r9
  const WCHAR *v5; // rbx
  PCWSTR v7; // [rsp+20h] [rbp-28h] BYREF
  struct in6_addr v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0;
  v4 = a1 + 2LL * a2;
  if ( a2 >= 2 && *(_WORD *)a1 == 91 && (v5 = (const WCHAR *)(v4 - 2), *(_WORD *)(v4 - 2) == 93) )
  {
    v7 = 0LL;
    v8 = 0LL;
    if ( RtlIpv6StringToAddressW((PCWSTR)(a1 + 2), &v7, &v8) >= 0 && v7 == v5 )
    {
      *a3 = 1;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    while ( a1 != v4 && *(_WORD *)a1 != 64 && *(_WORD *)a1 > 0x1Fu )
      a1 += 2LL;
    return a1 == v4;
  }
}
