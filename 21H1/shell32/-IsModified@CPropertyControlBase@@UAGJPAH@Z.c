/*
 * XREFs of ?IsModified@CPropertyControlBase@@UAGJPAH@Z @ 0x69BE7790
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CPropertyControlBase::IsModified(CPropertyControlBase *this, int *a2)
{
  *a2 = (*(int (__thiscall **)(char *))(*((_DWORD *)this - 8) + 112))((char *)this - 32);
  return 0;
}
