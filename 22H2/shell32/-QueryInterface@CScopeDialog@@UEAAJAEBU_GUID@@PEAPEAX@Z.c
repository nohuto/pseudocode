/*
 * XREFs of ?QueryInterface@CScopeDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180227030
 * Callers:
 *     ?QueryInterface@CScopeDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180152BD0 (-QueryInterface@CScopeDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180152BE0 (-QueryInterface@CScopeDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180152BF0 (-QueryInterface@CScopeDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180152C00 (-QueryInterface@CScopeDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CScopeDialog::QueryInterface(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805CF010, a2, a3);
}
