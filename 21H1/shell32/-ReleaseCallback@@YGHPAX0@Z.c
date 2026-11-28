/*
 * XREFs of ?ReleaseCallback@@YGHPAX0@Z @ 0x69A2AEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall ReleaseCallback(IUnknown *p, void *pData)
{
  IUnknown_SetSite(p, 0);
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))p->Release)(p->Release, p);
  return 1;
}
