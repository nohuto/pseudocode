/*
 * XREFs of ?OnDestroy@CIncludeInLibrary@@UAGJXZ @ 0x69C9A130
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CIncludeInLibrary::OnDestroy(CIncludeInLibrary *this)
{
  int v1; // edx

  v1 = *((_DWORD *)this + 11);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 32))(*(_DWORD *)(*(_DWORD *)v1 + 32), v1);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 11);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 10);
  return 0;
}
