/*
 * XREFs of sub_18024DF5C @ 0x18024DF5C
 * Callers:
 *     sub_18024CEB0 @ 0x18024CEB0 (sub_18024CEB0.c)
 *     sub_18024DFA4 @ 0x18024DFA4 (sub_18024DFA4.c)
 * Callees:
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 */

__int64 __fastcall sub_18024DF5C(PWSTR psz, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  int v5; // ebx

  v5 = sub_1800C6D7C(psz, 260LL, a3, a4);
  if ( v5 >= 0 )
    StrTrimW(psz, L" \t");
  return (unsigned int)v5;
}
