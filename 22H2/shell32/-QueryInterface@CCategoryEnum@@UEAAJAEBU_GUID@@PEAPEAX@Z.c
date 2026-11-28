/*
 * XREFs of ?QueryInterface@CCategoryEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B3C40
 * Callers:
 *     ?QueryInterface@CCategoryEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154930 (-QueryInterface@CCategoryEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154940 (-QueryInterface@CCategoryEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154950 (-QueryInterface@CCategoryEnum@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154960 (-QueryInterface@CCategoryEnum@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryEnum::QueryInterface(CCategoryEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805CFB60, a2, a3);
}
