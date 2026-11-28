/*
 * XREFs of sub_18029D448 @ 0x18029D448
 * Callers:
 *     sub_180089A60 @ 0x180089A60 (sub_180089A60.c)
 *     sub_18008CE80 @ 0x18008CE80 (sub_18008CE80.c)
 *     sub_18008D800 @ 0x18008D800 (sub_18008D800.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 *     sub_180097750 @ 0x180097750 (sub_180097750.c)
 *     sub_180097C9C @ 0x180097C9C (sub_180097C9C.c)
 *     sub_180099120 @ 0x180099120 (sub_180099120.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 */

__int64 __fastcall sub_18029D448(int **a1, __int64 *a2)
{
  int *v2; // rcx
  unsigned int v3; // ebx
  int v5; // edx
  __int64 v6; // rax

  v2 = *a1;
  v3 = 0;
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  if ( v5 <= 0 )
    v6 = 0LL;
  else
    v6 = sub_180047A80((__int64)v2, v5 - 1);
  *a2 = v6;
  LOBYTE(v3) = v6 == 0;
  return v3;
}
