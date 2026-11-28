/*
 * XREFs of _lambda_1d7a8be0ab7e7aabee03350cd7ba5529_::operator() @ 0x103A647E
 * Callers:
 *     wil::ResultFromException__lambda_1d7a8be0ab7e7aabee03350cd7ba5529___ @ 0x103A5EAC (wil--ResultFromException__lambda_1d7a8be0ab7e7aabee03350cd7ba5529___.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_1d7a8be0ab7e7aabee03350cd7ba5529_::operator()(unsigned __int8 **this)
{
  _DWORD *v1; // ebx
  int v2; // eax
  _DWORD *v4; // [esp+Ch] [ebp-4h]

  v1 = *(_DWORD **)*this;
  v4 = (_DWORD *)(*v1 + 12);
  v2 = (***(int (__thiscall ****)(_DWORD, _DWORD))this[1])(*(_DWORD *)this[1], *this[2]);
  return ((int (__thiscall *)(_DWORD, _DWORD *, int))*v4)(*v4, v1, v2);
}
