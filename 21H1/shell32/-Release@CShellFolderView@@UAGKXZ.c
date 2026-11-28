/*
 * XREFs of ?Release@CShellFolderView@@UAGKXZ @ 0x698FF1F0
 * Callers:
 *     ?_ConnectToView@CTemplateBackground@@AAEJH@Z @ 0x698CB6A3 (-_ConnectToView@CTemplateBackground@@AAEJH@Z.c)
 *     _CShellFolderView_CreateInstance@12 @ 0x698FEA50 (_CShellFolderView_CreateInstance@12.c)
 *     ?Release@CConnectionPointEnum@@UAGKXZ @ 0x698FF140 (-Release@CConnectionPointEnum@@UAGKXZ.c)
 *     ??$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z @ 0x698FF198 (--$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z.c)
 *     ?Release@CConnectionPoint@@UAGKXZ @ 0x698FF1C0 (-Release@CConnectionPoint@@UAGKXZ.c)
 *     ?Release@CShellFolderView@@W3AGKXZ @ 0x699B4290 (-Release@CShellFolderView@@W3AGKXZ.c)
 *     ?Release@CShellFolderView@@W7AGKXZ @ 0x699B42A0 (-Release@CShellFolderView@@W7AGKXZ.c)
 *     ?Release@CShellFolderView@@WBE@AGKXZ @ 0x699B42B0 (-Release@CShellFolderView@@WBE@AGKXZ.c)
 *     ?Release@CShellFolderView@@WBM@AGKXZ @ 0x699B42C0 (-Release@CShellFolderView@@WBM@AGKXZ.c)
 *     ?Release@CShellFolderView@@WM@AGKXZ @ 0x699B42D0 (-Release@CShellFolderView@@WM@AGKXZ.c)
 * Callees:
 *     ??1CShellFolderView@@EAE@XZ @ 0x698F512D (--1CShellFolderView@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CShellFolderView::Release(CShellFolderView *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 13);
  if ( !v1 && this )
  {
    CShellFolderView::~CShellFolderView(this);
    operator delete(this, (const struct std::nothrow_t *)0x6C);
  }
  return v1;
}
