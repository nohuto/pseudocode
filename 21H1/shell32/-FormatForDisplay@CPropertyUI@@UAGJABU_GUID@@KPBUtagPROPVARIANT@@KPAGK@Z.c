/*
 * XREFs of ?FormatForDisplay@CPropertyUI@@UAGJABU_GUID@@KPBUtagPROPVARIANT@@KPAGK@Z @ 0x69BB6940
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CPropertyUI::FormatForDisplay(
        CPropertyUI *this,
        const struct _GUID *a2,
        DWORD a3,
        PROPVARIANT *propvar,
        char a5,
        LPWSTR pwszText,
        DWORD cchText)
{
  PROPDESC_FORMAT_FLAGS v7; // eax
  PROPERTYKEY propkey; // [esp+8h] [ebp-18h] BYREF

  propkey.fmtid = *a2;
  propkey.pid = a3;
  v7 = (a5 & 2) != 0 ? PDFF_SHORTDATE|PDFF_SHORTTIME : PDFF_DEFAULT;
  if ( (a5 & 4) != 0 )
    v7 |= 0x40u;
  if ( (a5 & 8) != 0 )
    v7 |= 0x400u;
  return PSFormatForDisplay(&propkey, propvar, v7, pwszText, cchText);
}
