/*
 * XREFs of sub_18013C17C @ 0x18013C17C
 * Callers:
 *     sub_180147858 @ 0x180147858 (sub_180147858.c)
 * Callees:
 *     sub_180147470 @ 0x180147470 (sub_180147470.c)
 *     sub_1801488D8 @ 0x1801488D8 (sub_1801488D8.c)
 */

__int64 __fastcall sub_18013C17C(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // cl
  double *v5; // rax
  double v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v4;
  v5 = *(double **)(a2 + 16);
  LOBYTE(a2) = *v5 == 0.0;
  LOBYTE(a3) = 21;
  v7[0] = *v5;
  if ( (unsigned __int8)sub_1801488D8(a1, a2, a3) )
    sub_180147470(*(_QWORD *)(a1 + 144), v7, 8LL);
  return a1;
}
