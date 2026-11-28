/*
 * XREFs of ?GetScrollingWindow@CListViewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18044D720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::GetScrollingWindow(CListViewHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 72, &stru_1805AC6C0, a2, a3);
}
