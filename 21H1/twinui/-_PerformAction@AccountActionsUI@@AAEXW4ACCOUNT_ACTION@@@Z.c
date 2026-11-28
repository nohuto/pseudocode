/*
 * XREFs of ?_PerformAction@AccountActionsUI@@AAEXW4ACCOUNT_ACTION@@@Z @ 0x10363D38
 * Callers:
 *     ?OnEvent@AccountActionsUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x10363790 (-OnEvent@AccountActionsUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?Destroy@AccountActionsUI@@QAEJXZ @ 0x103635AD (-Destroy@AccountActionsUI@@QAEJXZ.c)
 *     ?_DeleteCredential@AccountActionsUI@@CGJPAUHWND__@@W4ACCOUNT_CMD_TYPE@@PBG2@Z @ 0x10363A87 (-_DeleteCredential@AccountActionsUI@@CGJPAUHWND__@@W4ACCOUNT_CMD_TYPE@@PBG2@Z.c)
 */

void __thiscall AccountActionsUI::_PerformAction(AccountActionsUI *this, int a2)
{
  const EVENT_DESCRIPTOR *v3; // edx
  int v4; // edx
  int v5; // edi
  signed int v6; // eax
  char v7; // di
  _DWORD *v8; // eax
  void *v9; // ebx
  const EVENT_DESCRIPTOR *v10; // edx

  if ( *((_DWORD *)this + 37) == 1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v3 = (const EVENT_DESCRIPTOR *)&Accounts_Launch_AccountCommand_Start;
LABEL_6:
      McTemplateU0q_EventWriteTransfer((int)&MICROSOFT_TWINUI_PUBLISHER_Context, v3, *((_DWORD *)this + 46));
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v3 = (const EVENT_DESCRIPTOR *)&Accounts_Launch_CredentialCommand_Start;
    goto LABEL_6;
  }
  v4 = *((_DWORD *)this + 37);
  v5 = a2;
  if ( v4 != 1 && a2 == 2 )
  {
    v6 = AccountActionsUI::_DeleteCredential(
           *(HWND *)(*((_DWORD *)this + 44) + 12),
           v4,
           *((_DWORD *)this + 38),
           *((_DWORD *)this + 41));
    v7 = v6;
    if ( v6 < 0 )
      goto LABEL_15;
    v5 = 2;
  }
  v8 = operator new(0x10u);
  v9 = v8;
  if ( v8 )
  {
    *v8 = *(_DWORD *)(*((_DWORD *)this + 44) + 12);
    v8[2] = v5;
    v8[1] = *((_DWORD *)this + 46);
    v8[3] = *((_DWORD *)this + 37);
    AccountActionsUI::Destroy(this);
    v7 = 0;
    if ( !QueueUserWorkItem(
            (LPTHREAD_START_ROUTINE)lambda_aae2d2f61aacd812dbd913ca6c2774d9_::_lambda_invoker_stdcall_,
            v9,
            0) )
    {
      v7 = 5;
      operator delete(v9);
    }
  }
  else
  {
    v7 = 14;
  }
LABEL_15:
  if ( *((_DWORD *)this + 37) == 1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return;
    v10 = (const EVENT_DESCRIPTOR *)&Accounts_Launch_AccountCommand_Stop;
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return;
    v10 = (const EVENT_DESCRIPTOR *)&Accounts_Launch_CredentialCommand_Stop;
  }
  McTemplateU0q_EventWriteTransfer((int)&MICROSOFT_TWINUI_PUBLISHER_Context, v10, v7);
}
