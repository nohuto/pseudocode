/*
 * XREFs of CEventSource_IOperationStatusSink_::CallSinks__lambda_1d97ff9ca2f68eb43e6353ab332853d7__const___ @ 0x69B1A22A
 * Callers:
 *     ?_HandleInterruptComplete@COperationStatusTile@@AAEXXZ @ 0x69B25AD4 (-_HandleInterruptComplete@COperationStatusTile@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_1d97ff9ca2f68eb43e6353ab332853d7___ @ 0x69B1ADA5 (CEventSource_IOperationStatusSink_--s_CallSinksAdaptor__lambda_1d97ff9ca2f68eb43e6353ab332853d7_.c)
 */

int __thiscall CEventSource_IOperationStatusSink_::CallSinks__lambda_1d97ff9ca2f68eb43e6353ab332853d7__const___(
        int *this,
        int a2,
        int a3)
{
  unsigned int i; // edi
  int result; // eax
  void *v6; // ecx
  void *v7; // [esp+8h] [ebp-4h]

  for ( i = 0; i < this[1]; ++i )
  {
    result = *this;
    v6 = *(void **)(*this + 4 * i);
    v7 = v6;
    if ( v6 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
      CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_1d97ff9ca2f68eb43e6353ab332853d7___(v7, a3);
      result = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return result;
}
