/*
 * XREFs of s_PerformAction_1 @ 0x10401F31
 * Callers:
 *     SettingsInvokeHelper__lambda_ebf4b1710fc347f8d0f1a6b1e2d747a2___::Invoke @ 0x10401F20 (SettingsInvokeHelper__lambda_ebf4b1710fc347f8d0f1a6b1e2d747a2___--Invoke.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

void __fastcall s_PerformAction_1(int a1, int a2, int a3)
{
  int v3; // esi
  _DWORD *v5; // eax
  void *v6; // edi

  v3 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_Launch_SettingsCommand_Start,
      a2);
  v5 = operator new(8u);
  v6 = v5;
  if ( !v5 )
  {
    LOBYTE(v3) = 14;
    goto LABEL_9;
  }
  *v5 = a1;
  v5[1] = v3;
  if ( v3 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a3 + 148))(*(_DWORD *)(*(_DWORD *)a3 + 148), a3);
    LOBYTE(v3) = 0;
    if ( QueueUserWorkItem(
           (LPTHREAD_START_ROUTINE)lambda_38a0e7e689a7da2eaefdae9664198432_::_lambda_invoker_stdcall_,
           v6,
           0) )
    {
      goto LABEL_9;
    }
    LOBYTE(v3) = 5;
  }
  operator delete(v6);
LABEL_9:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_Launch_SettingsCommand_Stop,
      v3);
}
