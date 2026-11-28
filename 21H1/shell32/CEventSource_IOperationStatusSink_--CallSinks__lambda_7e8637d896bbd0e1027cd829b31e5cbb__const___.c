/*
 * XREFs of CEventSource_IOperationStatusSink_::CallSinks__lambda_7e8637d896bbd0e1027cd829b31e5cbb__const___ @ 0x69B1A2D8
 * Callers:
 *     ?OnCommandPausing@COperationStatusTile@@UAEXXZ @ 0x69B1E6A0 (-OnCommandPausing@COperationStatusTile@@UAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_7e8637d896bbd0e1027cd829b31e5cbb___ @ 0x69B1ADEB (CEventSource_IOperationStatusSink_--s_CallSinksAdaptor__lambda_7e8637d896bbd0e1027cd829b31e5cbb_.c)
 */

int __thiscall CEventSource_IOperationStatusSink_::CallSinks__lambda_7e8637d896bbd0e1027cd829b31e5cbb__const___(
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
      CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_7e8637d896bbd0e1027cd829b31e5cbb___(v7, a3);
      result = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return result;
}
