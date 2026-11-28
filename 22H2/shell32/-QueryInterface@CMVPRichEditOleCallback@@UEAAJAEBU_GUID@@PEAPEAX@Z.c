/*
 * XREFs of ?QueryInterface@CMVPRichEditOleCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180351180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPRichEditOleCallback::QueryInterface(
        CMVPRichEditOleCallback *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805F8190, a2, a3);
}
