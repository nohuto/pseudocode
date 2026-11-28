/*
 * XREFs of CEventSource_ICompositionChangedSink_::CallSinks__lambda_3ab84ec508ec64ac2ca0ff3a52475966__const___ @ 0x69BDB61B
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UAGJPAUITfContext@@KPAUITfEditRecord@@@Z @ 0x69BDC5A0 (-OnEndEdit@CLinguisticAlternativeGenerator@@UAGJPAUITfContext@@KPAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_3ab84ec508ec64ac2ca0ff3a52475966___ @ 0x69BDB9D7 (CEventSource_ICompositionChangedSink_--s_CallSinksAdaptor__lambda_3ab84ec508ec64ac2ca0ff3a524759.c)
 */

int __thiscall CEventSource_ICompositionChangedSink_::CallSinks__lambda_3ab84ec508ec64ac2ca0ff3a52475966__const___(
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
      CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_3ab84ec508ec64ac2ca0ff3a52475966___(v7, a3);
      result = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return result;
}
