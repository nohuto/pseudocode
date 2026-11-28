/*
 * XREFs of ?v_StartSecondarySwipe@CTitleBarInvoker@@MAEJUtagPOINT@@@Z @ 0x10238790
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CTitleBarInvoker::v_StartSecondarySwipe(CTitleBarInvoker *this, struct tagPOINT a2)
{
  if ( *((_BYTE *)this + 44) )
    (*(void (__thiscall **)(CTitleBarInvoker *, _DWORD, LONG, LONG, int))(*(_DWORD *)this + 28))(this, 0, a2.x, a2.y, 4);
  return 0;
}
