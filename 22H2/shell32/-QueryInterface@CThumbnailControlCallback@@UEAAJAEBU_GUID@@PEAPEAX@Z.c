/*
 * XREFs of ?QueryInterface@CThumbnailControlCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042A1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThumbnailControlCallback::QueryInterface(
        CThumbnailControlCallback *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805FB5A0, a2, a3);
}
