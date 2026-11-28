/*
 * XREFs of sub_180067580 @ 0x180067580
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

__int64 __fastcall sub_180067580(__int64 a1, IUnknown *a2)
{
  sub_180034C18((__int64 *)(a1 + 32));
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  IUnknown_QueryService(a2, &stru_18061FB98, &stru_180620988, (void **)(a1 + 32));
  return 0LL;
}
