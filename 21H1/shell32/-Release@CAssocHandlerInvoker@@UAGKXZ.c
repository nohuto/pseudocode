/*
 * XREFs of ?Release@CAssocHandlerInvoker@@UAGKXZ @ 0x69AB9EC0
 * Callers:
 *     ?Release@CAssocHandlerInvoker@@W7AGKXZ @ 0x699AB7B0 (-Release@CAssocHandlerInvoker@@W7AGKXZ.c)
 * Callees:
 *     ??_GCAssocHandlerInvoker@@EAEPAXI@Z @ 0x69AB75C0 (--_GCAssocHandlerInvoker@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CAssocHandlerInvoker::Release(CAssocHandlerInvoker *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CAssocHandlerInvoker::`scalar deleting destructor'(this, 1);
  return v1;
}
