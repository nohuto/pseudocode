/*
 * XREFs of ??_GCThreadBindCtx@@AAEPAXI@Z @ 0x6996A195
 * Callers:
 *     ?Release@CThreadBindCtx@@UAGKXZ @ 0x6996A160 (-Release@CThreadBindCtx@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CThreadBindCtx *__thiscall CThreadBindCtx::`scalar deleting destructor'(CThreadBindCtx *this, unsigned int a2)
{
  int v3; // ecx

  *(_DWORD *)this = &CThreadBindCtx::`vftable';
  v3 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  operator delete(this, (const struct std::nothrow_t *)0xC);
  return this;
}
