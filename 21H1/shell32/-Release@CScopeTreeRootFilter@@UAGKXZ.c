/*
 * XREFs of ?Release@CScopeTreeRootFilter@@UAGKXZ @ 0x69A560F0
 * Callers:
 *     ?CreateScopeTreeRootFilter@@YGJKW4SCOPE_DIALOG_OPTIONS@@PAPAUIShellItemFilter@@@Z @ 0x69A54FED (-CreateScopeTreeRootFilter@@YGJKW4SCOPE_DIALOG_OPTIONS@@PAPAUIShellItemFilter@@@Z.c)
 * Callees:
 *     ??_GCScopeTreeRootFilter@@AAEPAXI@Z @ 0x69A54D40 (--_GCScopeTreeRootFilter@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CScopeTreeRootFilter::Release(CScopeTreeRootFilter *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CScopeTreeRootFilter::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
