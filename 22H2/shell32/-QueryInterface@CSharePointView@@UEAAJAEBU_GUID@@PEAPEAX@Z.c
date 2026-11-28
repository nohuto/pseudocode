/*
 * XREFs of ?QueryInterface@CSharePointView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046FEF0
 * Callers:
 *     ?QueryInterface@CSharePointView@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B350 (-QueryInterface@CSharePointView@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B360 (-QueryInterface@CSharePointView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B370 (-QueryInterface@CSharePointView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B380 (-QueryInterface@CSharePointView@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B390 (-QueryInterface@CSharePointView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B3A0 (-QueryInterface@CSharePointView@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B3B0 (-QueryInterface@CSharePointView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B3C0 (-QueryInterface@CSharePointView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B3D0 (-QueryInterface@CSharePointView@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePointView::QueryInterface(CSharePointView *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D1540, a2, a3);
}
