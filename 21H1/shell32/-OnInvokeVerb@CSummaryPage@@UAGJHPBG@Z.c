/*
 * XREFs of ?OnInvokeVerb@CSummaryPage@@UAGJHPBG@Z @ 0x69B40190
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHInvokeCommandOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PBD@Z @ 0x69A9B82B (-SHInvokeCommandOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PBD@Z.c)
 */

int __stdcall CSummaryPage::OnInvokeVerb(CSummaryPage *this, int a2, PCWSTR pwszSrc)
{
  CHAR pszDst[64]; // [esp+4h] [ebp-44h] BYREF

  SHUnicodeToAnsi(pwszSrc, pszDst, 64);
  return SHInvokeCommandOnSelection(0, *((_DWORD ***)this + 7), 0, (int)pszDst);
}
