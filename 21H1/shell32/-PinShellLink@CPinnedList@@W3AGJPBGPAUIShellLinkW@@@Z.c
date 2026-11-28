/*
 * XREFs of ?PinShellLink@CPinnedList@@W3AGJPBGPAUIShellLinkW@@@Z @ 0x699AD500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPinnedList::PinShellLink(int a1, const unsigned __int16 *a2, struct IShellLinkW *a3)
{
  return CPinnedList::PinShellLink((CPinnedList *)(a1 - 4), a2, a3);
}
