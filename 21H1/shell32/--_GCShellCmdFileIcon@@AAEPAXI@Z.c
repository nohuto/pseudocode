/*
 * XREFs of ??_GCShellCmdFileIcon@@AAEPAXI@Z @ 0x69B6046D
 * Callers:
 *     ?Release@CShellCmdFileIcon@@UAGKXZ @ 0x69B60760 (-Release@CShellCmdFileIcon@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CShellCmdFileIcon *__thiscall CShellCmdFileIcon::`scalar deleting destructor'(CShellCmdFileIcon *this, unsigned int a2)
{
  *(_DWORD *)this = &CShellCmdFileIcon::`vftable'{for `IExtractIconA'};
  *((_DWORD *)this + 1) = &CShellCmdFileIcon::`vftable'{for `IExtractIconW'};
  *((_DWORD *)this + 2) = &CShellCmdFileIcon::`vftable'{for `IPersistFile'};
  operator delete(this);
  return this;
}
