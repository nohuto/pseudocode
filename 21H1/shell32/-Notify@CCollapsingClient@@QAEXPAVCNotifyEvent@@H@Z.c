/*
 * XREFs of ?Notify@CCollapsingClient@@QAEXPAVCNotifyEvent@@H@Z @ 0x69977189
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AAEXPAVCNotifyEvent@@@Z @ 0x699401CD (-_AddGlobalEvent@CChangeNotify@@AAEXPAVCNotifyEvent@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z @ 0x69943B10 (-_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z.c)
 *     ?v_WantsEvent@CAnyAlias@@MAEHJ@Z @ 0x69944300 (-v_WantsEvent@CAnyAlias@@MAEHJ@Z.c)
 */

void __thiscall CCollapsingClient::Notify(CCollapsingClient *this, struct CNotifyEvent *a2, int a3)
{
  int (__thiscall *v4)(CAnyAlias *, int); // ebx
  int v5; // eax
  int v6; // ecx
  int v7; // [esp-4h] [ebp-14h]

  v7 = *(_DWORD *)a2;
  v4 = *(int (__thiscall **)(CAnyAlias *, int))(*(_DWORD *)this + 12);
  if ( v4 == CAnyAlias::v_WantsEvent )
    v5 = CAnyAlias::v_WantsEvent(this, v7);
  else
    v5 = v4(this, v7);
  if ( v5 )
    CCollapsingClient::_MaybeAddEvent((int **)this, a2, v6);
}
