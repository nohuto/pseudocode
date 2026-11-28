/*
 * XREFs of ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x180005D30
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x180005D64 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CExeDropTarget::DragLeave(struct IDataObject **this)
{
  char *v1; // rbx

  v1 = (char *)(this + 71);
  RemoveDescriptionFromDataObject(this[71], (unsigned __int16)g_cfDropDescription);
  SafeRelease<IUpdatableItemSet>(v1);
  return 0LL;
}
