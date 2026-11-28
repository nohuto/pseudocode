/*
 * XREFs of sub_1804C0410 @ 0x1804C0410
 * Callers:
 *     sub_18015E5E0 @ 0x18015E5E0 (sub_18015E5E0.c)
 *     sub_18015E5F0 @ 0x18015E5F0 (sub_18015E5F0.c)
 *     sub_18015E600 @ 0x18015E600 (sub_18015E600.c)
 *     sub_18015E610 @ 0x18015E610 (sub_18015E610.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804C0410(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ItemCommand", 0x24u, a2);
}
