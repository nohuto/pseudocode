/*
 * XREFs of sub_18033C1E4 @ 0x18033C1E4
 * Callers:
 *     sub_18032DCBC @ 0x18032DCBC (sub_18032DCBC.c)
 * Callees:
 *     <none>
 */

double __fastcall sub_18033C1E4(
        int a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  bool v6; // cf
  __int64 v7; // rcx

  if ( a1 == 2 )
  {
    v5 = a2 - a3;
    v6 = a3 < a2;
  }
  else
  {
    v5 = a4 - a5;
    v6 = a5 < a4;
  }
  v7 = v5 & -(__int64)v6;
  if ( v7 < 0 )
    return (double)(int)(v7 & 1 | ((unsigned __int64)v7 >> 1)) + (double)(int)(v7 & 1 | ((unsigned __int64)v7 >> 1));
  else
    return (double)(int)v7;
}
