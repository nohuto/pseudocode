/*
 * XREFs of ?_SetPopupCommand@CWakeUI@@AAEJI@Z @ 0x69C42F72
 * Callers:
 *     ?Timeout@CWakeUI@@UAGXXZ @ 0x69C42AC0 (-Timeout@CWakeUI@@UAGXXZ.c)
 *     ?_CreateAndSetFlyoutContent@CWakeUI@@AAEJXZ @ 0x69C42CC8 (-_CreateAndSetFlyoutContent@CWakeUI@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Callback@UIPopupEventHandler@@VCWakeUI@@PAUIPopupWindow@@@WRL@Microsoft@@YG?AV?$ComPtr@UIPopupEventHandler@@@01@PAVCWakeUI@@P83@AEJPAUIPopupWindow@@@Z@Z @ 0x69C421C8 (--$Callback@UIPopupEventHandler@@VCWakeUI@@PAUIPopupWindow@@@WRL@Microsoft@@YG-AV-$ComPtr@UIPopu.c)
 *     ?_CreateCommand@CWakeUI@@AAEJIPAPAUIPopupCommand@@@Z @ 0x69C42DA5 (-_CreateCommand@CWakeUI@@AAEJIPAPAUIPopupCommand@@@Z.c)
 */

int __thiscall CWakeUI::_SetPopupCommand(CWakeUI *this, unsigned int a2)
{
  int Command; // edi
  int (__thiscall *v4)(_DWORD, _DWORD, int, struct IPopupCommand **); // ecx
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, int); // edi
  int *v7; // eax
  int v8; // eax
  void *v9; // ecx
  struct IPopupCommand *v10; // ecx
  void *v12; // [esp+10h] [ebp-18h] BYREF
  struct IPopupCommand *v13[4]; // [esp+14h] [ebp-14h] BYREF
  int v14; // [esp+24h] [ebp-4h]

  v13[0] = 0;
  Command = CWakeUI::_CreateCommand(this, a2, v13);
  if ( Command >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, struct IPopupCommand **))(**((_DWORD **)this + 10) + 32);
    Command = v4(v4, *((_DWORD *)this + 10), 1, v13);
    if ( Command >= 0 )
    {
      v5 = *((_DWORD *)this + 10);
      v6 = *(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v5 + 84);
      v7 = Microsoft::WRL::Callback<IPopupEventHandler,CWakeUI,IPopupWindow *>(
             (int *)&v12,
             (int)this,
             (int)CWakeUI::OnDismissEvent,
             0);
      v14 = 0;
      v8 = v6(v6, v5, *v7);
      v14 = -1;
      Command = v8;
      v9 = v12;
      if ( v12 )
      {
        v12 = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
    }
  }
  v10 = v13[0];
  v13[0] = 0;
  if ( v10 )
    (*(void (__thiscall **)(_DWORD, struct IPopupCommand *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  return Command;
}
