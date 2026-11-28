/*
 * XREFs of ?OnStartBinding@CBSCLocalCopyHelper@@UAGJKPAUIBinding@@@Z @ 0x69C3C720
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CBSCLocalCopyHelper::OnStartBinding(CBSCLocalCopyHelper *this, unsigned int a2, struct IBinding *a3)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
  if ( a3 )
  {
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IBinding *))a3->AddRef)(a3->AddRef, a3);
    *((_DWORD *)this + 3) = a3;
  }
  return 0;
}
