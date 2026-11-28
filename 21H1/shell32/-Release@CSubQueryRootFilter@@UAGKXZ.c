/*
 * XREFs of ?Release@CSubQueryRootFilter@@UAGKXZ @ 0x69A56120
 * Callers:
 *     ?CreateSubQueryRootFilter@@YGJKPAUIShellItem@@PAPAUIShellItemFilter@@@Z @ 0x69A5507A (-CreateSubQueryRootFilter@@YGJKPAUIShellItem@@PAPAUIShellItemFilter@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CSubQueryRootFilter::Release(CSubQueryRootFilter *this)
{
  signed __int32 v1; // edi
  void *v3; // [esp-4h] [ebp-Ch]

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    v3 = (void *)*((_DWORD *)this + 3);
    *(_DWORD *)this = &CSubQueryRootFilter::`vftable';
    CoTaskMemFree(v3);
    operator delete(this);
  }
  return v1;
}
