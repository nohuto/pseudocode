/*
 * XREFs of sub_1802A6AD4 @ 0x1802A6AD4
 * Callers:
 *     sub_1802A6B40 @ 0x1802A6B40 (sub_1802A6B40.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802A6514 @ 0x1802A6514 (sub_1802A6514.c)
 */

__int64 __fastcall sub_1802A6AD4(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx

  v4 = sub_180114470(0x40uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_1802A6514((__int64)v4, a1);
  v6 = (v5 + 16) & -(__int64)(v5 != 0);
  *a2 = v6;
  return v6 == 0 ? 0x8007000E : 0;
}
