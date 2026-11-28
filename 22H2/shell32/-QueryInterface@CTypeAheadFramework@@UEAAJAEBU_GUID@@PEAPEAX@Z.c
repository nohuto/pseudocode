/*
 * XREFs of ?QueryInterface@CTypeAheadFramework@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180524880
 * Callers:
 *     ?QueryInterface@CTypeAheadFramework@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015CF80 (-QueryInterface@CTypeAheadFramework@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTypeAheadFramework@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015CF90 (-QueryInterface@CTypeAheadFramework@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTypeAheadFramework@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015CFA0 (-QueryInterface@CTypeAheadFramework@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTypeAheadFramework::QueryInterface(CTypeAheadFramework *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D1F80, a2, a3);
}
