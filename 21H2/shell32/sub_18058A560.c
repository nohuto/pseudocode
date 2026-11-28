/*
 * XREFs of sub_18058A560 @ 0x18058A560
 * Callers:
 *     sub_18058B09C @ 0x18058B09C (sub_18058B09C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_18058A6AC @ 0x18058A6AC (sub_18058A6AC.c)
 */

bool __fastcall sub_18058A560(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // bl
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  v5 = 0;
  if ( (unsigned __int8)sub_18058A6AC(a1, a2, &v7) )
  {
    *(_QWORD *)a3 = v7;
    return (int)sub_180092E30((_WORD *)(a3 + 10), 260LL, a2) >= 0;
  }
  return v5;
}
