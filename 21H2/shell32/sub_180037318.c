/*
 * XREFs of sub_180037318 @ 0x180037318
 * Callers:
 *     sub_180035E98 @ 0x180035E98 (sub_180035E98.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_1800373C8 @ 0x1800373C8 (sub_1800373C8.c)
 *     sub_180037400 @ 0x180037400 (sub_180037400.c)
 *     sub_1800374AC @ 0x1800374AC (sub_1800374AC.c)
 *     sub_180037504 @ 0x180037504 (sub_180037504.c)
 *     sub_180037580 @ 0x180037580 (sub_180037580.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804E49BC @ 0x1804E49BC (sub_1804E49BC.c)
 */

void __fastcall sub_180037318(__int64 a1)
{
  _BYTE *v2; // rcx
  _DWORD v3[4]; // [rsp+20h] [rbp-448h] BYREF
  _BYTE pvData[528]; // [rsp+30h] [rbp-438h] BYREF
  _BYTE pvParam[528]; // [rsp+240h] [rbp-228h] BYREF

  if ( *(_BYTE *)(a1 + 685) )
  {
    if ( (unsigned int)sub_180037504(v3) )
      sub_1804E49BC(v3[0]);
    if ( (unsigned int)sub_180037580(pvData) )
    {
      v2 = pvData;
    }
    else if ( (unsigned int)sub_1800374AC() || (int)sub_180037400(pvParam) < 0 )
    {
      v2 = 0LL;
    }
    else
    {
      v2 = pvParam;
    }
    ++*(_DWORD *)(a1 + 680);
    if ( (int)sub_1800373C8(v2, 0) < 0 )
      --*(_DWORD *)(a1 + 680);
  }
}
