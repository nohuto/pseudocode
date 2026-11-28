/*
 * XREFs of _SHLocalStrDupW@8 @ 0x698B23B9
 * Callers:
 *     ?UpdateStyle@@YGJPAPAUHINSTANCE__@@@Z @ 0x698B1034 (-UpdateStyle@@YGJPAPAUHINSTANCE__@@@Z.c)
 *     ?FilterByText@CDefView@@UAGJPBG0@Z @ 0x698B21A0 (-FilterByText@CDefView@@UAGJPBG0@Z.c)
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?GetStringsFromFormat@@YGJPBGPAPBG1PAPAG@Z @ 0x69A5DEE1 (-GetStringsFromFormat@@YGJPBGPAPBG1PAPAG@Z.c)
 *     ?Initialize@CCategoryDescription@@QAEJABUtagPROPVARIANT@@PAUIFilterCondition@@PBG2@Z @ 0x69A81E16 (-Initialize@CCategoryDescription@@QAEJABUtagPROPVARIANT@@PAUIFilterCondition@@PBG2@Z.c)
 *     ?Init@CContextMenuReplaceVerb@@QAEJPBUREPLACEVERB@@H@Z @ 0x69CB6048 (-Init@CContextMenuReplaceVerb@@QAEJPBUREPLACEVERB@@H@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHLocalStrDupW(PCWSTR pszSrch, PWSTR *a2)
{
  PWSTR v3; // eax

  v3 = StrDupW(pszSrch);
  *a2 = v3;
  return v3 != 0 ? 0 : -2147024882;
}
