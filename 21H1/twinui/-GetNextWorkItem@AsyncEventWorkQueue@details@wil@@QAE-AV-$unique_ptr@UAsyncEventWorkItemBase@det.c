/*
 * XREFs of ?GetNextWorkItem@AsyncEventWorkQueue@details@wil@@QAE?AV?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@XZ @ 0x102CCEA4
 * Callers:
 *     ?HandleAsyncEventInvoke@?$AsyncEventInvocationPolicy@$00@details@wil@@IAEXAAVsrwlock@3@AAVAsyncEventWorkQueue@23@@Z @ 0x102CD17A (-HandleAsyncEventInvoke@-$AsyncEventInvocationPolicy@$00@details@wil@@IAEXAAVsrwlock@3@AAVAsyncE.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall wil::details::AsyncEventWorkQueue::GetNextWorkItem(_DWORD *this, _DWORD *a2)
{
  void (__thiscall ***v3)(_DWORD, int); // eax
  void (__thiscall ***v4)(_DWORD, int); // ecx
  void (__thiscall ***v5)(_DWORD, int); // edx
  void (__thiscall ***v6)(_DWORD, int); // eax
  void (__thiscall ***v8)(_DWORD, int); // [esp+8h] [ebp-4h]
  void (__thiscall ***v9)(_DWORD, int); // [esp+8h] [ebp-4h]

  *a2 = 0;
  v3 = (void (__thiscall ***)(_DWORD, int))*this;
  if ( *this )
  {
    *this = 0;
    v8 = (void (__thiscall ***)(_DWORD, int))*a2;
    v4 = (void (__thiscall ***)(_DWORD, int))*a2;
    *a2 = v3;
    if ( v4 )
    {
      (**v4)(v8, 1);
      v3 = (void (__thiscall ***)(_DWORD, int))*a2;
    }
    v5 = (void (__thiscall ***)(_DWORD, int))v3[1];
    v3[1] = 0;
    v9 = (void (__thiscall ***)(_DWORD, int))*this;
    v6 = (void (__thiscall ***)(_DWORD, int))*this;
    *this = v5;
    if ( v6 )
    {
      (**v6)(v9, 1);
      v5 = (void (__thiscall ***)(_DWORD, int))*this;
    }
    if ( !v5 )
      this[1] = this;
  }
  return a2;
}
