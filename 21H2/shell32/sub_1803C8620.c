/*
 * XREFs of sub_1803C8620 @ 0x1803C8620
 * Callers:
 *     sub_18015A630 @ 0x18015A630 (sub_18015A630.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803C8620(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Foundation.Collections.IVector`1<String>", 0x30u, a2);
}
