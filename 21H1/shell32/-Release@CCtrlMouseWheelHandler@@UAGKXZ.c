/*
 * XREFs of ?Release@CCtrlMouseWheelHandler@@UAGKXZ @ 0x69BAD960
 * Callers:
 *     ?Release@CCtrlMouseWheelHandler@@W7AGKXZ @ 0x699AF790 (-Release@CCtrlMouseWheelHandler@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCtrlMouseWheelHandler::Release(volatile signed __int32 *this)
{
  return CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::Release(this);
}
