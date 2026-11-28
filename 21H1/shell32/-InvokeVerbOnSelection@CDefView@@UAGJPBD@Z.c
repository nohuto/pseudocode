/*
 * XREFs of ?InvokeVerbOnSelection@CDefView@@UAGJPBD@Z @ 0x69A41120
 * Callers:
 *     <none>
 * Callees:
 *     ?GetKeyStateFlagsFromKeyState@@YGKXZ @ 0x69A3F36D (-GetKeyStateFlagsFromKeyState@@YGKXZ.c)
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AAEJPBDI@Z @ 0x69A4E397 (-_InvokeContextMenuVerbOnSelection@CDefView@@AAEJPBDI@Z.c)
 */

int __stdcall CDefView::InvokeVerbOnSelection(CDefView *this, const char *pszSrch)
{
  unsigned int KeyStateFlagsFromKeyState; // eax

  KeyStateFlagsFromKeyState = GetKeyStateFlagsFromKeyState();
  return CDefView::_InvokeContextMenuVerbOnSelection((CDefView *)((char *)this - 4), pszSrch, KeyStateFlagsFromKeyState);
}
