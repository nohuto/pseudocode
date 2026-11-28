/*
 * XREFs of sub_1803D0A7C @ 0x1803D0A7C
 * Callers:
 *     sub_1803CFBE0 @ 0x1803CFBE0 (sub_1803CFBE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D0A7C(wchar_t a1)
{
  unsigned int v1; // r8d
  int v2; // r9d
  int v3; // r11d
  int v4; // eax

  v1 = 0;
  v2 = 0;
  v3 = 186;
  do
  {
    v4 = (v3 + v2 + 1) / 2;
    if ( a1 >= asc_180662350[v4] )
    {
      if ( a1 <= asc_180662350[v4] )
        return 1LL;
      v2 = (v3 + v2 + 1) / 2;
    }
    else
    {
      v3 = (v3 + v2 + 1) / 2;
    }
  }
  while ( v3 - v2 >= 2 );
  if ( a1 == asc_180662350[v2] || a1 == asc_180662350[v3] )
    return 1;
  return v1;
}
