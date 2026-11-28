/*
 * XREFs of sub_180339D88 @ 0x180339D88
 * Callers:
 *     sub_18032CB24 @ 0x18032CB24 (sub_18032CB24.c)
 * Callees:
 *     sub_180339B50 @ 0x180339B50 (sub_180339B50.c)
 *     sub_18033AF40 @ 0x18033AF40 (sub_18033AF40.c)
 *     sub_18033C310 @ 0x18033C310 (sub_18033C310.c)
 */

__int64 __fastcall sub_180339D88(__int64 a1, int a2, int a3, double a4)
{
  int v5; // edi
  unsigned int v6; // esi

  v5 = 1;
  v6 = (int)((double)a2 * 100.0 / (double)a3);
  if ( v6 != *(_DWORD *)(a1 + 40) || a4 != *(double *)(a1 + 48) )
  {
    if ( (unsigned __int8)sub_18033C310(*(unsigned int *)(a1 + 8), 0LL, *(_QWORD *)(a1 + 32), a1 + 32) )
    {
      v5 = sub_180339B50(a1, v6, a4);
      if ( v5 >= 0 )
        sub_18033AF40(a1, a1 + 56);
    }
    *(double *)(a1 + 48) = a4;
    *(_DWORD *)(a1 + 40) = v6;
  }
  return (unsigned int)v5;
}
