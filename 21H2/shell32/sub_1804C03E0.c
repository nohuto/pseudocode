/*
 * XREFs of sub_1804C03E0 @ 0x1804C03E0
 * Callers:
 *     sub_18015E5D0 @ 0x18015E5D0 (sub_18015E5D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804C03E0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           L"Windows.Foundation.Collections.IVector`1<Windows.Internal.Storage.IItemCommand>",
           0x4Fu,
           a2);
}
