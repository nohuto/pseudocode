/*
 * XREFs of CEventSource_IImeCompatibleChangedSink_::s_CallSinksAdaptor__lambda_ed6ec2c3b230ecccec80b1fe66d94ff6___ @ 0x69BDB9FE
 * Callers:
 *     CEventSource_IImeCompatibleChangedSink_::CallSinks__lambda_ed6ec2c3b230ecccec80b1fe66d94ff6__const___ @ 0x69BDB672 (CEventSource_IImeCompatibleChangedSink_--CallSinks__lambda_ed6ec2c3b230ecccec80b1fe66d94ff6__con.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CEventSource_IImeCompatibleChangedSink_::s_CallSinksAdaptor__lambda_ed6ec2c3b230ecccec80b1fe66d94ff6___(
        void *a1,
        int a2)
{
  return (*(int (__thiscall **)(_DWORD, void *, bool))(*(_DWORD *)a1 + 12))(
           *(_DWORD *)(*(_DWORD *)a1 + 12),
           a1,
           *(_DWORD *)(*(_DWORD *)a2 + 72) == 1);
}
