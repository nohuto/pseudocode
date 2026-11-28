/*
 * XREFs of sub_1803C85F0 @ 0x1803C85F0
 * Callers:
 *     sub_18015A620 @ 0x18015A620 (sub_18015A620.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803C85F0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Foundation.Collections.IVectorView`1<String>", 0x34u, a2);
}
