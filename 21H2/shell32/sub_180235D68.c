/*
 * XREFs of sub_180235D68 @ 0x180235D68
 * Callers:
 *     sub_180235F94 @ 0x180235F94 (sub_180235F94.c)
 *     sub_180236650 @ 0x180236650 (sub_180236650.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LPSTR __fastcall sub_180235D68(LPSTR lpsz)
{
  CHAR i; // al
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( GetCPInfo(0, &CPInfo) && CPInfo.LeadByte[0] )
  {
    for ( i = *lpsz; i; i = *lpsz )
    {
      if ( i == 92 )
        return lpsz;
      lpsz = CharNextA(lpsz);
    }
  }
  else
  {
    while ( *lpsz )
    {
      if ( *lpsz == 92 )
        return lpsz;
      ++lpsz;
    }
  }
  return 0LL;
}
