/*
 * XREFs of sub_1801F9710 @ 0x1801F9710
 * Callers:
 *     sub_1801F052C @ 0x1801F052C (sub_1801F052C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F9710(__int64 a1, _WORD *a2)
{
  __int64 result; // rax

  while ( 1 )
  {
    result = (unsigned __int16)*a2;
    if ( !(_WORD)result )
      break;
    if ( (_WORD)result == 59 )
      *a2 = 44;
    ++a2;
  }
  return result;
}
