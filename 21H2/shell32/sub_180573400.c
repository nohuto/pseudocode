/*
 * XREFs of sub_180573400 @ 0x180573400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180573400(__int64 a1, void **a2)
{
  *a2 = 0LL;
  return IUnknown_QueryService(
           (IUnknown *)((*(_QWORD *)(a1 + 416) + 40LL) & -(__int64)(*(_QWORD *)(a1 + 416) != 0LL)),
           (const GUID *const)&qword_180677530,
           &stru_18061F440,
           a2);
}
