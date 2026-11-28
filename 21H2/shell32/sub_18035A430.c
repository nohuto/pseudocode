/*
 * XREFs of sub_18035A430 @ 0x18035A430
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 */

__int64 __fastcall sub_18035A430(__int64 a1, unsigned __int16 *a2, IUnknown *a3)
{
  *(_QWORD *)(a1 + 56) = SHELL32_20(a2);
  IUnknown_Set((IUnknown **)(a1 + 48), a3);
  return 0LL;
}
