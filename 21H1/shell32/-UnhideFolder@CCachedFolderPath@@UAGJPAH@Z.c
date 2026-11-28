/*
 * XREFs of ?UnhideFolder@CCachedFolderPath@@UAGJPAH@Z @ 0x69BE5C60
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideUnhideFolder@CCachedFolderPath@@AAEJ_NPAH@Z @ 0x69BE6A63 (-_HideUnhideFolder@CCachedFolderPath@@AAEJ_NPAH@Z.c)
 */

int __stdcall CCachedFolderPath::UnhideFolder(CCachedFolderPath *this, int *a2)
{
  return CCachedFolderPath::_HideUnhideFolder(this, 0, a2);
}
