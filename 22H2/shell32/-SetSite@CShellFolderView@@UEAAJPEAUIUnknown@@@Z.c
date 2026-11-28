/*
 * XREFs of ?SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x1800D6770
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z @ 0x1800E84B0 (-SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CShellFolderView::SetSite(CShellFolderView *this, struct IUnknown *a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 9);
  if ( v4 )
    CFolder::SetSite((CFolder *)(v4 + 80), a2);
  IUnknown_Set((IUnknown **)this + 1, a2);
  return 0LL;
}
