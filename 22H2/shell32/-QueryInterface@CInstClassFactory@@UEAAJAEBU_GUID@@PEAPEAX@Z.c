/*
 * XREFs of ?QueryInterface@CInstClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC0A0
 * Callers:
 *     ?QueryInterface@CInstClassFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801514C0 (-QueryInterface@CInstClassFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInstClassFactory@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801514D0 (-QueryInterface@CInstClassFactory@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInstClassFactory::QueryInterface(CInstClassFactory *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CInstClassFactory::QueryInterface'::`2'::qit, a2, a3);
}
