/*
 * XREFs of CEventSource_IImmersiveShellHookNotificationInternal_::CallSinks__lambda_8f8da79bd118209ed00af0733e585d94__const___ @ 0x10380AFC
 * Callers:
 *     ?Unregister@CImmersiveShellHookService@@EAGJK@Z @ 0x10380D40 (-Unregister@CImmersiveShellHookService@@EAGJK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall CEventSource_IImmersiveShellHookNotificationInternal_::CallSinks__lambda_8f8da79bd118209ed00af0733e585d94__const___(
        _DWORD *this,
        int a2,
        _QWORD **a3)
{
  _DWORD *result; // eax
  unsigned int i; // ebx
  int v5; // ecx
  _QWORD *v6; // edi
  int v8; // [esp+8h] [ebp-4h]

  result = this;
  for ( i = 0; i < this[1]; ++i )
  {
    v5 = *(_DWORD *)(*result + 4 * i);
    v8 = v5;
    if ( v5 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
      v6 = *a3;
      *v6 |= ((__int64 (__thiscall *)(_DWORD, int))*(_DWORD *)(*(_DWORD *)v8 + 16))(*(_DWORD *)(*(_DWORD *)v8 + 16), v8);
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    result = this;
  }
  return result;
}
