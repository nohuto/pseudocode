/*
 * XREFs of sub_180353D10 @ 0x180353D10
 * Callers:
 *     sub_180357470 @ 0x180357470 (sub_180357470.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180353D10(unsigned __int16 *a1, _WORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 result; // rax

  while ( 1 )
  {
    result = *a1;
    if ( !(_WORD)result || !*a2 || (_WORD)result != *a2 )
      break;
    ++a1;
    ++a2;
  }
  *a3 = a1;
  *a4 = a2;
  return result;
}
