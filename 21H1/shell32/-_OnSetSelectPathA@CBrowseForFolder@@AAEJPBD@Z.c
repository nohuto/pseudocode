/*
 * XREFs of ?_OnSetSelectPathA@CBrowseForFolder@@AAEJPBD@Z @ 0x69ABE299
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263 (-_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AAEJPBG@Z @ 0x69ABE2E4 (-_OnSetSelectPathW@CBrowseForFolder@@AAEJPBG@Z.c)
 */

int __thiscall CBrowseForFolder::_OnSetSelectPathA(CBrowseForFolder *this, PCSTR pszSrc)
{
  WCHAR pwszDst[260]; // [esp+4h] [ebp-20Ch] BYREF

  SHAnsiToUnicode(pszSrc, pwszDst, 260);
  return CBrowseForFolder::_OnSetSelectPathW(this, pwszDst);
}
