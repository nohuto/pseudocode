/*
 * XREFs of sub_180279DCC @ 0x180279DCC
 * Callers:
 *     sub_180279500 @ 0x180279500 (sub_180279500.c)
 * Callees:
 *     sub_180279ABC @ 0x180279ABC (sub_180279ABC.c)
 *     sub_180279AF8 @ 0x180279AF8 (sub_180279AF8.c)
 *     sub_180279F5C @ 0x180279F5C (sub_180279F5C.c)
 */

__int64 __fastcall sub_180279DCC(unsigned __int16 *a1, unsigned __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v5; // r11
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  BOOL v9; // eax
  __int64 v10; // rcx

  v2 = *a1;
  if ( sub_180279ABC(a2, 8uLL, (unsigned __int64)a1, *a1) )
  {
    v6 = sub_180279F5C(a2 + 6, a1, v2);
    if ( v6 )
    {
      v7 = (a2 + 11 + 2 * v6) & 0xFFFFFFFFFFFFFFFCuLL;
      v8 = sub_180279AF8(a1, a2, v7);
      v9 = sub_180279ABC((v8 + v7 + 3) & 0xFFFFFFFFFFFFFFFCuLL, 8uLL, (unsigned __int64)a1, v2);
      return v10 & -(__int64)v9;
    }
  }
  return v5;
}
