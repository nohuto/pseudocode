/*
 * XREFs of ?DeleteCB@@YGHPAUUSEREVENTINFO@@PAX@Z @ 0x69B9F280
 * Callers:
 *     ?KillUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@K@Z @ 0x69B9F3B0 (-KillUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __stdcall DeleteCB(_DWORD *p, void *pData)
{
  IUnknown *v2; // esi

  if ( *p )
    v2 = 0;
  else
    v2 = (IUnknown *)p[5];
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v2->Release)(v2->Release, v2);
  }
  operator delete(p);
  return 1;
}
