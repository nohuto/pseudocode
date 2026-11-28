/*
 * XREFs of sub_180400FD0 @ 0x180400FD0
 * Callers:
 *     sub_18015BC20 @ 0x18015BC20 (sub_18015BC20.c)
 *     sub_18015BC30 @ 0x18015BC30 (sub_18015BC30.c)
 *     sub_18015BC40 @ 0x18015BC40 (sub_18015BC40.c)
 *     sub_18015BC50 @ 0x18015BC50 (sub_18015BC50.c)
 *     sub_18015BC60 @ 0x18015BC60 (sub_18015BC60.c)
 *     sub_18015BC70 @ 0x18015BC70 (sub_18015BC70.c)
 *     sub_18015BC80 @ 0x18015BC80 (sub_18015BC80.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180400FD0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItem", 0x27u, a2);
}
