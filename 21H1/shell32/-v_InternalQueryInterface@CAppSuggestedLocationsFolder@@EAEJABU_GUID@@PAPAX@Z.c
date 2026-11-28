/*
 * XREFs of ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EAEJABU_GUID@@PAPAX@Z @ 0x698CACA0
 * Callers:
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UAGJABU_GUID@@PAPAX@Z @ 0x69945C60 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _RegGetFirstShotQISearch@20 @ 0x698CACBE (_RegGetFirstShotQISearch@20.c)
 */

int __thiscall CAppSuggestedLocationsFolder::v_InternalQueryInterface(
        CAppSuggestedLocationsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(*((_DWORD *)this + 14), this, &off_69804310, a2, a3);
}
