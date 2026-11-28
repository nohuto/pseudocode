/*
 * XREFs of sub_18014F370 @ 0x18014F370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18014F370(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rcx

  v2 = (a1 - 24) & -(__int64)(a1 != 0);
  *a2 = *(_QWORD *)((v2 & -(__int64)(v2 != -40)) + 0x38);
  return 0LL;
}
