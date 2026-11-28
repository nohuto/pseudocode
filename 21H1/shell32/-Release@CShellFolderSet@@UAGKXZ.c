/*
 * XREFs of ?Release@CShellFolderSet@@UAGKXZ @ 0x698D5A90
 * Callers:
 *     _CShellFolderSet_CreateInstance@12 @ 0x698D5A10 (_CShellFolderSet_CreateInstance@12.c)
 *     ?Release@CShellFolderSet@@W7AGKXZ @ 0x699AD890 (-Release@CShellFolderSet@@W7AGKXZ.c)
 *     ?Release@CShellFolderSet@@WM@AGKXZ @ 0x699AD8A0 (-Release@CShellFolderSet@@WM@AGKXZ.c)
 * Callees:
 *     ??1CShellFolderSet@@EAE@XZ @ 0x698D5AF7 (--1CShellFolderSet@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CShellFolderSet::Release(CShellFolderSet *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CShellFolderSet::~CShellFolderSet(this);
    operator delete(this, (const struct std::nothrow_t *)0x4C);
  }
  return v1;
}
