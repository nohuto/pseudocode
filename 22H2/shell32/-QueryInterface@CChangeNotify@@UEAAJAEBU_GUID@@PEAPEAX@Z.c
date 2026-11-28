/*
 * XREFs of ?QueryInterface@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CA880
 * Callers:
 *     ?QueryInterface@CChangeNotify@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154550 (-QueryInterface@CChangeNotify@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CChangeNotify@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154560 (-QueryInterface@CChangeNotify@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CChangeNotify::QueryInterface(CChangeNotify *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CChangeNotify::QueryInterface'::`2'::qit, a2, a3);
}
