/*
 * XREFs of ?GetFlags@CUICommandObject@@UAGJPAK@Z @ 0x69A98980
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CUICommandObject::GetFlags(CUICommandObject *this, unsigned int *a2)
{
  return (*(int (__thiscall **)(_DWORD, char *, unsigned int *))(*((_DWORD *)this - 1) + 36))(
           *(_DWORD *)(*((_DWORD *)this - 1) + 36),
           (char *)this - 4,
           a2);
}
