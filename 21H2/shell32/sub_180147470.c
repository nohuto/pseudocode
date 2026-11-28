/*
 * XREFs of sub_180147470 @ 0x180147470
 * Callers:
 *     sub_18013C17C @ 0x18013C17C (sub_18013C17C.c)
 *     sub_18013DDE4 @ 0x18013DDE4 (sub_18013DDE4.c)
 *     sub_18013DE40 @ 0x18013DE40 (sub_18013DE40.c)
 *     sub_18013DE98 @ 0x18013DE98 (sub_18013DE98.c)
 *     sub_180146DBC @ 0x180146DBC (sub_180146DBC.c)
 *     sub_180147858 @ 0x180147858 (sub_180147858.c)
 *     sub_1801486F4 @ 0x1801486F4 (sub_1801486F4.c)
 *     sub_180148828 @ 0x180148828 (sub_180148828.c)
 * Callees:
 *     sub_180147720 @ 0x180147720 (sub_180147720.c)
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 */

char __fastcall sub_180147470(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  char result; // al

  if ( *(_QWORD *)(a1 + 2080) - *(_QWORD *)(a1 + 2072) >= a3 || (result = sub_180147720(a1, a3)) != 0 )
  {
    sub_1801489EC(*(_QWORD *)(a1 + 2072), *(_QWORD *)(a1 + 2080) - *(_QWORD *)(a1 + 2072), a2, a3);
    *(_QWORD *)(a1 + 2072) += a3;
    return 1;
  }
  return result;
}
