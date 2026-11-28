/*
 * XREFs of sub_180057CE8 @ 0x180057CE8
 * Callers:
 *     sub_18009FF6C @ 0x18009FF6C (sub_18009FF6C.c)
 *     sub_1800A13B0 @ 0x1800A13B0 (sub_1800A13B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180057CE8(unsigned __int16 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    result = *a1;
  else
    result = a1[4] + 2LL;
  if ( *((_BYTE *)a1 + 2) == 1 )
  {
    result += 2LL;
  }
  else if ( *((_BYTE *)a1 + 2) == 2 )
  {
    result += 4LL;
  }
  return result;
}
