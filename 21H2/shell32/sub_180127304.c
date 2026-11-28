/*
 * XREFs of sub_180127304 @ 0x180127304
 * Callers:
 *     sub_1801271EC @ 0x1801271EC (sub_1801271EC.c)
 *     sub_180127F54 @ 0x180127F54 (sub_180127F54.c)
 *     sub_180128324 @ 0x180128324 (sub_180128324.c)
 *     sub_1801283EC @ 0x1801283EC (sub_1801283EC.c)
 *     sub_180128EFC @ 0x180128EFC (sub_180128EFC.c)
 * Callees:
 *     sub_180126EFC @ 0x180126EFC (sub_180126EFC.c)
 *     sub_180128508 @ 0x180128508 (sub_180128508.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180127304(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    sub_180128508(a1, (v4 - *a2) >> 5);
    *(_QWORD *)(a1 + 8) = sub_180126EFC(a1, *a2, a2[1], *(char **)a1);
  }
  return a1;
}
