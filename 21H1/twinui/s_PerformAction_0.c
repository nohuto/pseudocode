/*
 * XREFs of s_PerformAction_0 @ 0x103670B1
 * Callers:
 *     SettingsInvokeHelper__lambda_085a11c34c70bc6cfece9538092a0340___::Invoke @ 0x103670A0 (SettingsInvokeHelper__lambda_085a11c34c70bc6cfece9538092a0340___--Invoke.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

ULONG __fastcall s_PerformAction_0(int a1, int a2, int a3)
{
  _DWORD *v5; // eax
  void *v6; // esi
  char v7; // di
  ULONG result; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&Accounts_Launch_Command_Start,
      a2);
  v5 = operator new(8u);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = a2;
    v7 = 0;
    *v5 = a1;
    if ( !QueueUserWorkItem(
            (LPTHREAD_START_ROUTINE)lambda_42712a07cd4cbad4f01b826ccfb94abe_::_lambda_invoker_stdcall_,
            v5,
            0) )
    {
      v7 = 5;
      operator delete(v6);
    }
  }
  else
  {
    v7 = 14;
  }
  result = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)a3 + 148))(*(_DWORD *)(*(_DWORD *)a3 + 148), a3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    return McTemplateU0q_EventWriteTransfer(
             (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
             (const EVENT_DESCRIPTOR *)&Accounts_Launch_Command_Stop,
             v7);
  return result;
}
