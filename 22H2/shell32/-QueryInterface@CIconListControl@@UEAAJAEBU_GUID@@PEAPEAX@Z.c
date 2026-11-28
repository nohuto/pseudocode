/*
 * XREFs of ?QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002F1D0
 * Callers:
 *     CIconListControl_CreateInstance @ 0x18002F150 (CIconListControl_CreateInstance.c)
 *     ?QueryInterface@CIconListControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155910 (-QueryInterface@CIconListControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155920 (-QueryInterface@CIconListControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155930 (-QueryInterface@CIconListControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155940 (-QueryInterface@CIconListControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155950 (-QueryInterface@CIconListControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155960 (-QueryInterface@CIconListControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155970 (-QueryInterface@CIconListControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002F230 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CIconListControl::QueryInterface(CIconListControl *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1805C35A0, a2, a3);
  if ( result < 0 )
    return CPropertyControlBase::QueryInterface(this, a2, a3);
  return result;
}
