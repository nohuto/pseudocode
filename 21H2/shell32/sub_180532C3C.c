/*
 * XREFs of sub_180532C3C @ 0x180532C3C
 * Callers:
 *     sub_180533220 @ 0x180533220 (sub_180533220.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805317CC @ 0x1805317CC (sub_1805317CC.c)
 */

__int64 __fastcall sub_180532C3C(WCHAR *a1, __int64 a2)
{
  int v4; // ecx
  int v5; // esi
  unsigned int v6; // edi
  WCHAR v8; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  do
  {
    if ( !*a1 )
      break;
    v5 = 0;
    v6 = 0;
    do
    {
      if ( v6 >= 7 )
        break;
      if ( *a1 == *((_WORD *)&unk_1805FE2A0 + 8 * v6) )
      {
        v5 = 1;
        v4 = sub_1805317CC(a2, *((const WCHAR **)&unk_1805FE2A0 + 2 * v6 + 1), 0xFFFFFFFF);
      }
      ++v6;
    }
    while ( !v5 );
    if ( !v5 )
    {
      v8 = *a1;
      v4 = sub_1805317CC(a2, &v8, 1u);
    }
    ++a1;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
