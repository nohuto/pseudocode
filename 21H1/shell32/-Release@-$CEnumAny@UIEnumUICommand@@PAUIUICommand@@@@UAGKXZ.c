/*
 * XREFs of ?Release@?$CEnumAny@UIEnumUICommand@@PAUIUICommand@@@@UAGKXZ @ 0x698C71A0
 * Callers:
 *     _LegacyEnumTasks@12 @ 0x698C7000 (_LegacyEnumTasks@12.c)
 *     ?Release@CCommandFolderEnum@@UAGKXZ @ 0x698EBB10 (-Release@CCommandFolderEnum@@UAGKXZ.c)
 *     ?EnumObjects@CCommandFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x698F49A0 (-EnumObjects@CCommandFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YGJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69A3C5F9 (-CEnumChildIDListOverItemCollection_CreateInstance@@YGJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CEnumAny<IEnumUICommand,IUICommand *>::Release(_DWORD *a1)
{
  int result; // eax

  result = a1[1] - 1;
  a1[1] = result;
  if ( result <= 0 )
  {
    (*(void (__thiscall **)(_DWORD *, int))(*a1 + 28))(a1, 1);
    return 0;
  }
  return result;
}
