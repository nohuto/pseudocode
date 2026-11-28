/*
 * XREFs of sub_1801134F0 @ 0x1801134F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801134F0(__int64 a1, const IID *a2, void **ppv)
{
  return SHGetKnownFolderItem_0(&stru_180616FD0, KF_FLAG_DONT_VERIFY, 0LL, a2, ppv);
}
