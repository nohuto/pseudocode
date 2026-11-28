/*
 * XREFs of ?GetFlags@CUICommandObject@@UAGJPAH@Z @ 0x69A98950
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CUICommandObject::GetFlags(CUICommandObject *this, int *a2)
{
  return (*(int (__thiscall **)(char *, int *))(*((_DWORD *)this - 2) + 52))((char *)this - 8, a2);
}
