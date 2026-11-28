/*
 * XREFs of sub_180580FE0 @ 0x180580FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180580FE0(__int64 a1, HSTRING *a2)
{
  return WindowsDuplicateString(*(HSTRING *)(a1 + 56), a2);
}
