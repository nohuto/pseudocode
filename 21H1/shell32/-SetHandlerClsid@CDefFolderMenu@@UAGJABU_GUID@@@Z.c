/*
 * XREFs of ?SetHandlerClsid@CDefFolderMenu@@UAGJABU_GUID@@@Z @ 0x69A771D0
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_DeleteAllItems@4 @ 0x69916330 (_DSA_DeleteAllItems@4.c)
 *     ?DCA_InsertItem@@YGHPAU_DCA@@HABU_GUID@@@Z @ 0x6996ABAC (-DCA_InsertItem@@YGHPAU_DCA@@HABU_GUID@@@Z.c)
 */

int __stdcall CDefFolderMenu::SetHandlerClsid(CDefFolderMenu *this, struct _GUID *pitem)
{
  int v3; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  *((_DWORD *)this + 168) |= 0x120u;
  DSA_DeleteAllItems(*((HDSA *)this + 22));
  DCA_InsertItem(0x7FFFFFFF, *((struct _DSA **)this + 22), (struct _DCA *)pitem, v3, savedregs);
  return 0;
}
