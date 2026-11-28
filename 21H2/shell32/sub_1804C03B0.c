/*
 * XREFs of sub_1804C03B0 @ 0x1804C03B0
 * Callers:
 *     sub_18015E5C0 @ 0x18015E5C0 (sub_18015E5C0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804C03B0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           L"Windows.Foundation.Collections.IVectorView`1<Windows.Internal.Storage.IItemCommand>",
           0x53u,
           a2);
}
