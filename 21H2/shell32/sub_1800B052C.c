/*
 * XREFs of sub_1800B052C @ 0x1800B052C
 * Callers:
 *     sub_1800108EC @ 0x1800108EC (sub_1800108EC.c)
 *     sub_18005E34C @ 0x18005E34C (sub_18005E34C.c)
 *     sub_180066CC0 @ 0x180066CC0 (sub_180066CC0.c)
 *     sub_1800AD940 @ 0x1800AD940 (sub_1800AD940.c)
 *     sub_1800B04FC @ 0x1800B04FC (sub_1800B04FC.c)
 *     sub_1800B1B8C @ 0x1800B1B8C (sub_1800B1B8C.c)
 *     sub_1800B2E20 @ 0x1800B2E20 (sub_1800B2E20.c)
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 *     sub_1800B3224 @ 0x1800B3224 (sub_1800B3224.c)
 *     sub_1805A726C @ 0x1805A726C (sub_1805A726C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800B052C(__int64 a1)
{
  char result; // al

  result = 0;
  if ( *(_QWORD *)(a1 + 96) )
  {
    if ( *(_QWORD *)(a1 + 96) != a1 )
      return 1;
  }
  return result;
}
