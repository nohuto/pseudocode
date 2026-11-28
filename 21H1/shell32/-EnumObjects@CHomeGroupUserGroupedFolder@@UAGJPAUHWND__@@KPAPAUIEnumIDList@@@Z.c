/*
 * XREFs of ?EnumObjects@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69C46BC0
 * Callers:
 *     ?EnumObjectsEx@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@KPAUIItemFilter@@PAPAUIEnumIDList@@@Z @ 0x69C46C00 (-EnumObjectsEx@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@KPAUIItemFilter@@PAPAUIE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::EnumObjects(
        CHomeGroupUserGroupedFolder *this,
        HWND a2,
        unsigned int a3,
        struct IEnumIDList **a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, HWND, unsigned int, struct IEnumIDList **); // ecx

  *a4 = 0;
  result = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((struct _GUID *)((char *)this - 12));
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, unsigned int, struct IEnumIDList **))(**((_DWORD **)this + 14) + 16);
    return v5(v5, *((_DWORD *)this + 14), a2, a3, a4);
  }
  return result;
}
