/*
 * XREFs of ?HideFolder@CCachedFolderPath@@UAGJPAH@Z @ 0x69BE5180
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideUnhideFolder@CCachedFolderPath@@AAEJ_NPAH@Z @ 0x69BE6A63 (-_HideUnhideFolder@CCachedFolderPath@@AAEJ_NPAH@Z.c)
 */

int __stdcall CCachedFolderPath::HideFolder(CCachedFolderPath *this, int *a2)
{
  return CCachedFolderPath::_HideUnhideFolder(this, 1, a2);
}
