/*
 * XREFs of ?QueryInterface@CMountedVolume@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180349770
 * Callers:
 *     ?QueryInterface@CMountedVolume@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801569F0 (-QueryInterface@CMountedVolume@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMountedVolume::QueryInterface(CMountedVolume *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D0350, a2, a3);
}
