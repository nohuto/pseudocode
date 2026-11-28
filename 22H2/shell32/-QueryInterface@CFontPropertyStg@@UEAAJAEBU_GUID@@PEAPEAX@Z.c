/*
 * XREFs of ?QueryInterface@CFontPropertyStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EFD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFontPropertyStg::QueryInterface(CFontPropertyStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805F9528, a2, a3);
}
