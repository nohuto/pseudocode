/*
 * XREFs of sub_18005807C @ 0x18005807C
 * Callers:
 *     sub_180017914 @ 0x180017914 (sub_180017914.c)
 *     sub_18008CD54 @ 0x18008CD54 (sub_18008CD54.c)
 *     sub_180122DB0 @ 0x180122DB0 (sub_180122DB0.c)
 *     ILLoadFromStreamEx @ 0x1802970C0 (ILLoadFromStreamEx.c)
 *     sub_18029ED84 @ 0x18029ED84 (sub_18029ED84.c)
 *     sub_18044C4E4 @ 0x18044C4E4 (sub_18044C4E4.c)
 *     sub_18053CA30 @ 0x18053CA30 (sub_18053CA30.c)
 *     sub_180554EE0 @ 0x180554EE0 (sub_180554EE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005807C(_WORD *a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  unsigned int v4; // r10d

  v2 = 0;
  v3 = 2;
  if ( a2 >= 2 )
  {
    do
    {
      if ( *a1 < 2u )
        break;
      v4 = (unsigned __int16)*a1;
      if ( v4 > a2 - v3 )
        break;
      v3 += v4;
      a1 = (_WORD *)((char *)a1 + (unsigned __int16)*a1);
    }
    while ( v3 <= a2 );
    if ( v3 <= a2 && !*a1 )
      return 1;
  }
  return v2;
}
