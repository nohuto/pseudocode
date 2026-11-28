/*
 * XREFs of sub_180401000 @ 0x180401000
 * Callers:
 *     sub_18015BC90 @ 0x18015BC90 (sub_18015BC90.c)
 *     sub_18015BCA0 @ 0x18015BCA0 (sub_18015BCA0.c)
 *     sub_18015BCB0 @ 0x18015BCB0 (sub_18015BCB0.c)
 *     sub_18015BCC0 @ 0x18015BCC0 (sub_18015BCC0.c)
 *     sub_18015BCD0 @ 0x18015BCD0 (sub_18015BCD0.c)
 *     sub_18015BCE0 @ 0x18015BCE0 (sub_18015BCE0.c)
 *     sub_18015BCF0 @ 0x18015BCF0 (sub_18015BCF0.c)
 *     sub_18015BD00 @ 0x18015BD00 (sub_18015BD00.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180401000(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItemCollection", 0x31u, a2);
}
