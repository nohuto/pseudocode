/*
 * XREFs of s_PerformAction @ 0x10366DEA
 * Callers:
 *     SettingsInvokeHelper__lambda_7910b3cf3c09dc7cded3701c9fcf59ed___::Invoke @ 0x10366DD0 (SettingsInvokeHelper__lambda_7910b3cf3c09dc7cded3701c9fcf59ed___--Invoke.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

void __fastcall s_PerformAction(int a1, int a2, int a3, int a4)
{
  _DWORD *v6; // eax
  void *v7; // edi
  char v8; // si

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&Accounts_Launch_ProviderCommand_Start,
      a2);
  v6 = operator new(0xCu);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = a2;
    *v6 = a1;
    *((_BYTE *)v6 + 4) = a3 == 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a4 + 148))(*(_DWORD *)(*(_DWORD *)a4 + 148), a4);
    v8 = 0;
    if ( !QueueUserWorkItem(
            (LPTHREAD_START_ROUTINE)lambda_f7ae7a3fbb5d94d8e18db77094f6dc05_::_lambda_invoker_stdcall_,
            v7,
            0) )
    {
      v8 = 5;
      operator delete(v7);
    }
  }
  else
  {
    v8 = 14;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&Accounts_Launch_ProviderCommand_Stop,
      v8);
}
