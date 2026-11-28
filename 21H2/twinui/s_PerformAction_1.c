/*
 * XREFs of s_PerformAction_1 @ 0x18043E638
 * Callers:
 *     SettingsInvokeHelper__lambda_be963c1975a55d2891aed7ce4d099891___::Invoke @ 0x18043E620 (SettingsInvokeHelper__lambda_be963c1975a55d2891aed7ce4d099891___--Invoke.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801339D4 (McTemplateU0q_EventWriteTransfer.c)
 */

void __fastcall s_PerformAction_1(__int64 a1, unsigned int a2, __int64 a3)
{
  int v4; // ebx
  _QWORD *v6; // rax
  void *v7; // rdi

  v4 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_Launch_SettingsCommand_Start, a2);
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( !v6 )
  {
    v4 = -2147024882;
    goto LABEL_10;
  }
  *v6 = a1;
  *((_DWORD *)v6 + 2) = v4;
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 296LL))(a3);
    if ( QueueUserWorkItem(
           (LPTHREAD_START_ROUTINE)lambda_988a15dac2ca7ff520000724792020d4_::_lambda_invoker_cdecl_,
           v7,
           0) )
    {
      v4 = 0;
      goto LABEL_10;
    }
    v4 = -2147467259;
  }
  operator delete(v7);
LABEL_10:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_Launch_SettingsCommand_Stop,
      (unsigned int)v4);
}
