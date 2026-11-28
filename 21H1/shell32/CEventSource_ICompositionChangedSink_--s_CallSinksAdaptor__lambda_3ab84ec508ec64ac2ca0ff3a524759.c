/*
 * XREFs of CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_3ab84ec508ec64ac2ca0ff3a52475966___ @ 0x69BDB9D7
 * Callers:
 *     CEventSource_ICompositionChangedSink_::CallSinks__lambda_3ab84ec508ec64ac2ca0ff3a52475966__const___ @ 0x69BDB61B (CEventSource_ICompositionChangedSink_--CallSinks__lambda_3ab84ec508ec64ac2ca0ff3a52475966__const.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_3ab84ec508ec64ac2ca0ff3a52475966___(
        void *a1,
        int a2)
{
  return (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)a1 + 12))(
           *(_DWORD *)(*(_DWORD *)a1 + 12),
           a1,
           *(_DWORD *)a2,
           *(unsigned __int8 *)(a2 + 4));
}
