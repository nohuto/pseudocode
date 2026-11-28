/*
 * XREFs of ??_GCShellSearchExt@@MAEPAXI@Z @ 0x69B9DEF0
 * Callers:
 *     ?Release@CShellSearchExt@@UAGKXZ @ 0x69B9DFC0 (-Release@CShellSearchExt@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CShellSearchExt *__thiscall CShellSearchExt::`scalar deleting destructor'(CShellSearchExt *this, char a2)
{
  *(_DWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
