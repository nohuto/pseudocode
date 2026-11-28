/*
 * XREFs of sub_1803D6200 @ 0x1803D6200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D6200(__int64 a1, IUnknown **a2)
{
  *a2 = 0LL;
  IUnknown_Set(a2, *(IUnknown **)(a1 + 104));
  return *a2 == 0LL ? 0x80004005 : 0;
}
