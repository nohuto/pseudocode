/*
 * XREFs of sub_18023C2B8 @ 0x18023C2B8
 * Callers:
 *     sub_180457028 @ 0x180457028 (sub_180457028.c)
 *     sub_180459AE8 @ 0x180459AE8 (sub_180459AE8.c)
 * Callees:
 *     sub_18025E22C @ 0x18025E22C (sub_18025E22C.c)
 */

__int64 __fastcall sub_18023C2B8(_WORD *a1)
{
  _WORD *v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rax

  v1 = a1;
  v2 = 0;
  if ( *a1 )
  {
    while ( !(unsigned int)sub_18025E22C(v1) )
    {
      v3 = -1LL;
      do
        ++v3;
      while ( v1[v3] );
      ++v2;
      v1 += v3 + 1;
      if ( !*v1 )
        return v2;
    }
    return (unsigned int)-1;
  }
  return v2;
}
