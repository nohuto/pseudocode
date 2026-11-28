/*
 * XREFs of ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1830
 * Callers:
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800F1104 (-_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800F16E0 (-_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     CAutoComplete_CreateInstance @ 0x1800F5860 (CAutoComplete_CreateInstance.c)
 *     ?QueryInterface@CAutoComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158190 (-QueryInterface@CAutoComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801581A0 (-QueryInterface@CAutoComplete@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801581B0 (-QueryInterface@CAutoComplete@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801581C0 (-QueryInterface@CAutoComplete@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801581D0 (-QueryInterface@CAutoComplete@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801581E0 (-QueryInterface@CAutoComplete@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053EF7C (-_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CAutoComplete::QueryInterface(CAutoComplete *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1805B5740, a2, a3);
  if ( result < 0 )
    return CDelegateAccessibleImpl::_DefQueryInterface((CAutoComplete *)((char *)this + 40), a2, a3);
  return result;
}
