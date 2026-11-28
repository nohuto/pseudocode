/*
 * XREFs of ?SetClientSite@CMVPToken@@UAGJPAUIOleClientSite@@@Z @ 0x69B3A880
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMVPToken::SetClientSite(CMVPToken *this, struct IOleClientSite *a2)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 8);
  if ( a2 )
  {
    *((_DWORD *)this + 8) = a2;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IOleClientSite *))a2->AddRef)(a2->AddRef, a2);
  }
  return 0;
}
