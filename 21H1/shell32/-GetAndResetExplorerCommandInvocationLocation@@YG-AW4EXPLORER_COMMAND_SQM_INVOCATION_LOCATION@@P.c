/*
 * XREFs of ?GetAndResetExplorerCommandInvocationLocation@@YG?AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@PAUIUnknown@@@Z @ 0x699083EF
 * Callers:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetInvocationLocation@CDefView@@UAGJW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x69908480 (-SetInvocationLocation@CDefView@@UAGJW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z.c)
 *     ?GetInvocationLocation@CDefView@@UAGJPAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x699084A0 (-GetInvocationLocation@CDefView@@UAGJPAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

unsigned int __thiscall GetAndResetExplorerCommandInvocationLocation(IUnknown *this)
{
  void *v2; // esi
  int (__stdcall *v3)(CDefView *__hidden, enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *); // edi
  int InvocationLocation; // eax
  int (__stdcall *v5)(_DWORD, _DWORD); // edi
  unsigned int v6; // esi
  unsigned int v8; // [esp+10h] [ebp-18h] BYREF
  void *ppvOut[5]; // [esp+14h] [ebp-14h] BYREF

  v8 = 0;
  ppvOut[0] = 0;
  ppvOut[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvOut);
  if ( IUnknown_QueryService(
         this,
         &_GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
         &_GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
         ppvOut) >= 0 )
  {
    v2 = ppvOut[0];
    v3 = *(int (__stdcall **)(CDefView *__hidden, enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *))(*(_DWORD *)ppvOut[0]
                                                                                                  + 12);
    if ( v3 == CDefView::GetInvocationLocation )
    {
      InvocationLocation = CDefView::GetInvocationLocation(
                             (CDefView *)ppvOut[0],
                             (enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *)&v8);
    }
    else
    {
      InvocationLocation = ((int (__thiscall *)(int (__stdcall *)(CDefView *__hidden, enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *), void *, unsigned int *))v3)(
                             v3,
                             ppvOut[0],
                             &v8);
      v2 = ppvOut[0];
    }
    if ( InvocationLocation >= 0 )
    {
      v5 = *(int (__stdcall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 16);
      if ( v5 == CDefView::SetInvocationLocation )
        CDefView::SetInvocationLocation(v2, 0);
      else
        ((void (__thiscall *)(_DWORD, void *, _DWORD))v5)(*(_DWORD *)(*(_DWORD *)v2 + 16), v2, 0);
    }
  }
  v6 = v8;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvOut);
  return v6;
}
