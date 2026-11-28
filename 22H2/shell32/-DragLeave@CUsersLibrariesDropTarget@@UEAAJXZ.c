/*
 * XREFs of ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1802EC540
 * Callers:
 *     ?Drop@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802EC620 (-Drop@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x180005D64 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUsersLibrariesDropTarget::DragLeave(CUsersLibrariesDropTarget *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 11);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
  else
    RemoveDescriptionFromDataObject(*((struct IDataObject **)this + 7), (unsigned __int16)g_cfDropDescription);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  SafeRelease<IShellView>((__int64 *)this + 11);
  SafeRelease<IShellView>((__int64 *)this + 10);
  return 0LL;
}
