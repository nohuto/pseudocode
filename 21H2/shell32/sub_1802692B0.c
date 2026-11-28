/*
 * XREFs of sub_1802692B0 @ 0x1802692B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802692B0(__int64 a1, IUnknown *a2, const WCHAR *a3)
{
  IUnknown_Set((IUnknown **)(a1 + 16), a2);
  return SHStrDupW(a3, (LPWSTR *)(a1 + 24));
}
