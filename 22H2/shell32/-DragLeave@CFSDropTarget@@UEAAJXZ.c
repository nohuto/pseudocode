/*
 * XREFs of ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x180004420
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x180005D64 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::DragLeave(CFSDropTarget *this)
{
  unsigned int v1; // edx
  __int64 result; // rax

  v1 = (unsigned __int16)g_cfDropDescription;
  *((_BYTE *)this + 128) = 1;
  RemoveDescriptionFromDataObject(*((struct IDataObject **)this + 6), v1);
  SafeRelease<IUpdatableItemSet>((char *)this + 48);
  result = 0LL;
  *((_BYTE *)this + 128) = 0;
  return result;
}
