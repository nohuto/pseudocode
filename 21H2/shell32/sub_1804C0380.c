/*
 * XREFs of sub_1804C0380 @ 0x1804C0380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804C0380(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           L"Windows.Foundation.Collections.IIterator`1<Windows.Internal.Storage.IItemCommand>",
           0x51u,
           a2);
}
