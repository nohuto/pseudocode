/*
 * XREFs of ?GetNLSGrouping@@YGIXZ @ 0x698F233E
 * Callers:
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __stdcall GetNLSGrouping()
{
  int v0; // ecx
  WCHAR *v1; // esi
  WCHAR v2; // dx
  WCHAR LCData[32]; // [esp+0h] [ebp-44h] BYREF

  if ( !GetLocaleInfoW(0x400u, 0x10u, LCData, 32) )
    return 3;
  v0 = 0;
  v1 = LCData;
  if ( LCData[0] == 48 )
    return v0;
  v2 = LCData[0];
  while ( (unsigned int)v2 - 48 < 0xA )
  {
    v0 = 10 * v0 + v2 - 48;
LABEL_6:
    v2 = *++v1;
    if ( *v1 == 48 )
      return v0;
  }
  if ( v2 )
    goto LABEL_6;
  v0 *= 10;
  return v0;
}
