/*
 * XREFs of CEventSource_IImeCompatibleChangedSink_::CallSinks__lambda_ed6ec2c3b230ecccec80b1fe66d94ff6__const___ @ 0x69BDB672
 * Callers:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AAEXXZ @ 0x69BDD064 (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     CEventSource_IImeCompatibleChangedSink_::s_CallSinksAdaptor__lambda_ed6ec2c3b230ecccec80b1fe66d94ff6___ @ 0x69BDB9FE (CEventSource_IImeCompatibleChangedSink_--s_CallSinksAdaptor__lambda_ed6ec2c3b230ecccec80b1fe66d9.c)
 */

int __thiscall CEventSource_IImeCompatibleChangedSink_::CallSinks__lambda_ed6ec2c3b230ecccec80b1fe66d94ff6__const___(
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
      CEventSource_IImeCompatibleChangedSink_::s_CallSinksAdaptor__lambda_ed6ec2c3b230ecccec80b1fe66d94ff6___(v7, a3);
      result = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return result;
}
