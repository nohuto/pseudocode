/*
 * XREFs of _lambda_a69f70187bebbda623773e21dbbad9c3_::operator() @ 0x10230C87
 * Callers:
 *     DragViewEventSource::_CallHandler__lambda_a69f70187bebbda623773e21dbbad9c3___ @ 0x10230793 (DragViewEventSource--_CallHandler__lambda_a69f70187bebbda623773e21dbbad9c3___.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_a69f70187bebbda623773e21dbbad9c3_::operator()(_DWORD **this, int a2)
{
  return (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           *this,
           *this[1],
           *this[2],
           this[2][1]);
}
