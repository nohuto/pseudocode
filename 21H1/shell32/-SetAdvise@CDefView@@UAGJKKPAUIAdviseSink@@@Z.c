/*
 * XREFs of ?SetAdvise@CDefView@@UAGJKKPAUIAdviseSink@@@Z @ 0x698F1250
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_PropagateOnViewChange@CDefView@@AAEXKJ@Z @ 0x698F12E7 (-_PropagateOnViewChange@CDefView@@AAEXKJ@Z.c)
 */

int __stdcall CDefView::SetAdvise(CDefView *this, unsigned int a2, unsigned int a3, struct IAdviseSink *a4)
{
  int *v4; // ecx
  struct IAdviseSink *v5; // eax

  if ( a2 != 1 )
    return -2147221397;
  if ( (a3 & 0xFFFFFFF9) != 0 )
    return -2147024809;
  v4 = (int *)((char *)this + 556);
  v5 = (struct IAdviseSink *)*((_DWORD *)this + 139);
  if ( a4 != v5 )
  {
    SafeRelease<IFolderFilter>(v4);
    *((_DWORD *)this + 139) = a4;
    v5 = a4;
    if ( a4 )
    {
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IAdviseSink *))a4->AddRef)(a4->AddRef, a4);
      v5 = (struct IAdviseSink *)*((_DWORD *)this + 139);
    }
  }
  if ( v5 )
  {
    *((_DWORD *)this + 140) = 1;
    *((_DWORD *)this + 141) = a3;
    if ( (a3 & 2) != 0 )
      CDefView::_PropagateOnViewChange((CDefView *)((char *)this - 40), 1u, (int)v4);
  }
  else
  {
    *((_DWORD *)this + 141) = 0;
    *((_DWORD *)this + 140) = 0;
  }
  return 0;
}
