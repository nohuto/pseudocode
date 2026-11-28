/*
 * XREFs of ?IsHandlerAvailable@CDefFolderMenu@@UAGJABU_GUID@@@Z @ 0x69A768A0
 * Callers:
 *     <none>
 * Callees:
 *     _DCA_IsItemPresent@8 @ 0x6996ABE0 (_DCA_IsItemPresent@8.c)
 */

BOOL __stdcall CDefFolderMenu::IsHandlerAvailable(int **this, const struct _GUID *a2)
{
  return DCA_IsItemPresent(this[20]) == 0;
}
