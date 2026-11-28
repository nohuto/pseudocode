/*
 * XREFs of ?Release@CDefBackgroundMenuCB@@UAGKXZ @ 0x69A76D70
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCDefBackgroundMenuCB@@EAEPAXI@Z @ 0x69A75A70 (--_GCDefBackgroundMenuCB@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CDefBackgroundMenuCB::Release(CDefBackgroundMenuCB *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CDefBackgroundMenuCB::`scalar deleting destructor'(this, 1);
  return v1;
}
