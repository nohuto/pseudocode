/*
 * XREFs of ??_GCShellFolderSet@@EAEPAXI@Z @ 0x69971CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellFolderSet@@EAE@XZ @ 0x698D5AF7 (--1CShellFolderSet@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CShellFolderSet *__thiscall CShellFolderSet::`scalar deleting destructor'(CShellFolderSet *this, char a2)
{
  CShellFolderSet::~CShellFolderSet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x4C);
  return this;
}
