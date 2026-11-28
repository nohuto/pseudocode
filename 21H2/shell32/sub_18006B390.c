/*
 * XREFs of sub_18006B390 @ 0x18006B390
 * Callers:
 *     sub_18015F3E0 @ 0x18015F3E0 (sub_18015F3E0.c)
 *     sub_18015F3F0 @ 0x18015F3F0 (sub_18015F3F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18006B390(__int64 a1, const IID *a2, void **a3)
{
  return QISearch((void *)(a1 - 16), &stru_1805B7420, a2, a3);
}
