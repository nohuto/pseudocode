/*
 * XREFs of ?SetSite@CWrapOldCallback@@UAGJPAUIUnknown@@@Z @ 0x69AD0F50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CWrapOldCallback::SetSite(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 1, punk);
  ((void (__thiscall *)(IUnknown_vtbl *))(*(this - 4))[3].__vftable)((*(this - 4))[3].__vftable);
  return 0;
}
