/*
 * XREFs of CEventSource_IOperationStatusSink_::CallSinks__lambda_e4c863889d2914e2dee576e03de6fd27__const___ @ 0x69B1A32F
 * Callers:
 *     ?OnCommandResuming@COperationStatusTile@@UAEXXZ @ 0x69B1E710 (-OnCommandResuming@COperationStatusTile@@UAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_e4c863889d2914e2dee576e03de6fd27___ @ 0x69B1AE09 (CEventSource_IOperationStatusSink_--s_CallSinksAdaptor__lambda_e4c863889d2914e2dee576e03de6fd27_.c)
 */

int __thiscall CEventSource_IOperationStatusSink_::CallSinks__lambda_e4c863889d2914e2dee576e03de6fd27__const___(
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
      CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_e4c863889d2914e2dee576e03de6fd27___(v7, a3);
      result = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return result;
}
