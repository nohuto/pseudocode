/*
 * XREFs of ?_IsAboveNSSeparator@CMenuSFToolbar@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69CE4A07
 * Callers:
 *     ?GetObjectDDT@CMenuSFToolbar@@UAEJKABU_GUID@@PAPAX@Z @ 0x69CE2810 (-GetObjectDDT@CMenuSFToolbar@@UAEJKABU_GUID@@PAPAX@Z.c)
 *     ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IAEHXZ @ 0x69CE49AB (-_GetNSSeparatorPlacement@CMenuSFToolbar@@IAEHXZ.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IAEXPAU_DPA@@0@Z @ 0x69CE4C72 (-_MergeSeparator@CMenuSFToolbar@@IAEXPAU_DPA@@0@Z.c)
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CE50B0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_OnFSNotifyRename@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z @ 0x69CE52D0 (-_OnFSNotifyRename@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CMenuSFToolbar::_IsAboveNSSeparator(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2)
{
  int (__thiscall *v3)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, int *); // ecx
  BOOL result; // eax
  int v5; // [esp+4h] [ebp-8h] BYREF

  result = 0;
  if ( (*((_DWORD *)this + 70) & 0x200) != 0 )
  {
    v3 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, int *))(**((_DWORD **)this + 88) + 76);
    if ( v3(v3, *((_DWORD *)this + 88), a2, &v5) >= 0 && v5 == *((_DWORD *)this + 92) )
      return 1;
  }
  return result;
}
