/*
 * XREFs of ?AddPages@CRegistryVerbsContextMenu@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69B16970
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CRegistryVerbsContextMenu::AddPages(
        CRegistryVerbsContextMenu *this,
        int (__stdcall *a2)(struct _PSP *, int),
        int a3)
{
  return (*((int (__thiscall **)(_DWORD, _DWORD, int (__stdcall *)(struct _PSP *, int), int))this + 18))(
           *((_DWORD *)this + 18),
           *((_DWORD *)this + 9),
           a2,
           a3);
}
