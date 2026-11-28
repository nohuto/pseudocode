/*
 * XREFs of ?Release@CNavigateAndSelectAsync@@QAEKXZ @ 0x69B3213F
 * Callers:
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QAEJPAUIUnknown@@PAUIShellItem@@@Z @ 0x69B31C1F (-DoNavigateAndSelect@CNavigateAndSelectAsync@@QAEJPAUIUnknown@@PAUIShellItem@@@Z.c)
 *     ?NavigateAndSelectItem@@YGJPAUIUnknown@@PAUIShellItem@@@Z @ 0x69B31E09 (-NavigateAndSelectItem@@YGJPAUIUnknown@@PAUIShellItem@@@Z.c)
 *     ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CGKPAX@Z @ 0x69B328D0 (-s_InvokeThreadProc@CNavigateAndSelectAsync@@CGKPAX@Z.c)
 * Callees:
 *     ??_GCNavigateAndSelectAsync@@AAEPAXI@Z @ 0x69B31A62 (--_GCNavigateAndSelectAsync@@AAEPAXI@Z.c)
 */

signed __int32 __thiscall CNavigateAndSelectAsync::Release(CNavigateAndSelectAsync *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CNavigateAndSelectAsync::`scalar deleting destructor'((void **)this, (unsigned int)this);
  return v1;
}
