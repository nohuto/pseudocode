/*
 * XREFs of ?GetExplorerCommandSqmIsRibbonVisible@@YG?AW4RIBBON_VISIBILITY@@PAUIUnknown@@@Z @ 0x699084B9
 * Callers:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall GetExplorerCommandSqmIsRibbonVisible(IUnknown *this)
{
  int v1; // edi
  void *v2; // eax
  int v4; // eax
  void *ppvOut; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  ppvOut = 0;
  v1 = 1;
  v6 = 0;
  if ( IUnknown_QueryService(
         this,
         &_GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &_GUID_ba2d7c62_1bda_448f_996a_be6f2dfc3e49,
         &ppvOut) >= 0
    && !(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 44))(*(_DWORD *)(*(_DWORD *)ppvOut + 44), ppvOut) )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 52))(*(_DWORD *)(*(_DWORD *)ppvOut + 52), ppvOut);
    if ( v4 )
      v1 = v4 != 1 ? 0 : 2;
    else
      v1 = 3;
  }
  v6 = -1;
  v2 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v1;
}
