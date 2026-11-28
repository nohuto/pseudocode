/*
 * XREFs of ??_GCTopViewSubCommand@@EAEPAXI@Z @ 0x69AE0FF0
 * Callers:
 *     ?Release@CTopViewSubCommand@@UAGKXZ @ 0x69AE2180 (-Release@CTopViewSubCommand@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CTopViewSubCommand *__thiscall CTopViewSubCommand::`scalar deleting destructor'(CTopViewSubCommand *this, char a2)
{
  *((_DWORD *)this + 2) = &CTopViewSubCommand::`vftable'{for `IExplorerCommand'};
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
