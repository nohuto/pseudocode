/*
 * XREFs of ?SetAdvise@CMVPToken@@UAGJKKPAUIAdviseSink@@@Z @ 0x69B3A840
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __stdcall CMVPToken::SetAdvise(CMVPToken *this, unsigned int a2, unsigned int a3, struct IAdviseSink *a4)
{
  SafeRelease<IFolderFilter>((int *)this + 9);
  if ( a4 )
  {
    *((_DWORD *)this + 9) = a4;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IAdviseSink *))a4->AddRef)(a4->AddRef, a4);
  }
  return 0;
}
