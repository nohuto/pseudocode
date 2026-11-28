/*
 * XREFs of sub_180430BEC @ 0x180430BEC
 * Callers:
 *     sub_18002033C @ 0x18002033C (sub_18002033C.c)
 *     sub_18042DE90 @ 0x18042DE90 (sub_18042DE90.c)
 *     sub_18042FB8C @ 0x18042FB8C (sub_18042FB8C.c)
 * Callees:
 *     sub_180022378 @ 0x180022378 (sub_180022378.c)
 *     sub_1805828AC @ 0x1805828AC (sub_1805828AC.c)
 *     sub_18058291C @ 0x18058291C (sub_18058291C.c)
 */

__int64 __fastcall sub_180430BEC(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 264);
  *(_DWORD *)(a1 + 264) = a2;
  if ( a2 != (_DWORD)result && (a2 == 2 || (_DWORD)result == 2) )
  {
    result = sub_1805828AC(a1, qword_180705800);
    if ( result )
    {
      result = sub_18058291C(result, qword_180705710);
      if ( result )
        return sub_180022378(result, 0, 0);
    }
  }
  return result;
}
