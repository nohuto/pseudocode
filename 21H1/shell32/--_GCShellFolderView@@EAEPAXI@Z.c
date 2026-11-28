/*
 * XREFs of ??_GCShellFolderView@@EAEPAXI@Z @ 0x69973FA2
 * Callers:
 *     ??_ECShellFolderView@@GBE@AEPAXI@Z @ 0x699B4210 (--_ECShellFolderView@@GBE@AEPAXI@Z.c)
 *     ??_ECShellFolderView@@GCA@AEPAXI@Z @ 0x699B4220 (--_ECShellFolderView@@GCA@AEPAXI@Z.c)
 * Callees:
 *     ??1CShellFolderView@@EAE@XZ @ 0x698F512D (--1CShellFolderView@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CShellFolderView *__thiscall CShellFolderView::`scalar deleting destructor'(CShellFolderView *this, char a2)
{
  CShellFolderView::~CShellFolderView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x6C);
  return this;
}
