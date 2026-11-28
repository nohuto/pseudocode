/*
 * XREFs of ?_GetUIObjectOf@CFolderItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69CC8323
 * Callers:
 *     ?Verbs@CFolderItem@@UAGJPAPAUFolderItemVerbs@@@Z @ 0x69CC8150 (-Verbs@CFolderItem@@UAGJPAPAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CFolderItem::_GetUIObjectOf(CFolderItem *this, const struct _GUID *a2, void **a3)
{
  int v3; // edx
  int (__thiscall *v4)(_DWORD, _DWORD, _DWORD, int, char *, GUID *, _DWORD, void **); // ecx
  char *v6; // [esp-10h] [ebp-18h]

  v3 = *((_DWORD *)this + 11);
  v6 = (char *)this + 48;
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, char *, GUID *, _DWORD, void **))(**(_DWORD **)(v3 + 52) + 40);
  return v4(v4, *(_DWORD *)(v3 + 52), *(_DWORD *)(v3 + 72), 1, v6, &_GUID_000214e4_0000_0000_c000_000000000046, 0, a3);
}
