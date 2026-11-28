/*
 * XREFs of sub_180052FA4 @ 0x180052FA4
 * Callers:
 *     sub_180052E3C @ 0x180052E3C (sub_180052E3C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180052FA4(_WORD *a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  _WORD *v3; // r8

  result = 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  v3 = &a1[v2];
  while ( a1 != v3 )
  {
    switch ( *a1 )
    {
      case '>':
        result = (unsigned int)result | 1;
        break;
      case '\\':
        result = (unsigned int)result | 2;
        break;
      case '|':
        result = (unsigned int)result | 4;
        break;
      default:
        goto LABEL_8;
    }
    *a1 = 0;
LABEL_8:
    ++a1;
  }
  return result;
}
