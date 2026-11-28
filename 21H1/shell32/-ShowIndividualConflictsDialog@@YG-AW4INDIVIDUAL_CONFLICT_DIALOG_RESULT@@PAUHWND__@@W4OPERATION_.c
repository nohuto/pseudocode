/*
 * XREFs of ?ShowIndividualConflictsDialog@@YG?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PAUHWND__@@W4OPERATION_TYPE@@PAUIShellItem@@2PAUIConflictInterrupt@@PAVCollectedConflictTelemetry@@PAPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x69C334F1
 * Callers:
 *     ?LaunchConflictDialog@ConflictItemTile@@QAEJXZ @ 0x69B1E174 (-LaunchConflictDialog@ConflictItemTile@@QAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YGJPAPAUIConflictDialogDataResponse@@@Z @ 0x69C30516 (-ConflictDialogData_CreateInstanceOnNewSTAThread@@YGJPAPAUIConflictDialogDataResponse@@@Z.c)
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SG?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PAUHWND__@@W4OPERATION_TYPE@@PAUIShellItem@@2PAUIConflictDialogData@@PAUIConflictInterruptFilter@@PAVCollectedConflictTelemetry@@@Z @ 0x69C333FA (-ShowDialog@IndividualConflictsDialogHWNDElement@@SG-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PAUHW.c)
 */

int __fastcall ShowIndividualConflictsDialog(void *a1, int a2, int a3, int a4, _DWORD **a5, int a6, _DWORD *a7)
{
  int v7; // edi
  int InstanceOnNewSTAThread; // esi
  int v9; // ebx
  int v10; // ecx
  int v11; // eax
  void *v15; // [esp+24h] [ebp-1Ch] BYREF
  int v16; // [esp+28h] [ebp-18h] BYREF
  void *v17[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v18; // [esp+3Ch] [ebp-4h]

  v7 = 0;
  *a7 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(
      61,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  v15 = 0;
  v18 = 0;
  InstanceOnNewSTAThread = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a5)(
                             **a5,
                             a5,
                             &_GUID_cd904a72_e610_47b1_af43_2e47adb17c70,
                             &v15);
  if ( InstanceOnNewSTAThread < 0 )
    goto LABEL_16;
  v17[0] = 0;
  LOBYTE(v18) = 1;
  InstanceOnNewSTAThread = ConflictDialogData_CreateInstanceOnNewSTAThread(v17);
  if ( InstanceOnNewSTAThread >= 0 )
  {
    InstanceOnNewSTAThread = (*(int (__thiscall **)(_DWORD, void *, _DWORD **))(*(_DWORD *)v17[0] + 12))(
                               *(_DWORD *)(*(_DWORD *)v17[0] + 12),
                               v17[0],
                               a5);
    if ( InstanceOnNewSTAThread >= 0 )
    {
      v16 = 0;
      LOBYTE(v18) = 2;
      InstanceOnNewSTAThread = (**(int (__thiscall ***)(_DWORD, void *, GUID *, int *))v17[0])(
                                 **(_DWORD **)v17[0],
                                 v17[0],
                                 &_GUID_106fe53d_7a09_42d0_862a_cc5b126e979a,
                                 &v16);
      if ( InstanceOnNewSTAThread >= 0 )
      {
        v9 = IndividualConflictsDialogHWNDElement::ShowDialog(a1, a2, a3, a4, v16, (int)v15, a6);
        v10 = *(_DWORD *)v17[0];
        v11 = v9 == 2
            ? (*(int (__thiscall **)(_DWORD, void *, _DWORD *))(v10 + 16))(*(_DWORD *)(v10 + 16), v17[0], a7)
            : (*(int (__thiscall **)(_DWORD, void *))(v10 + 20))(*(_DWORD *)(v10 + 20), v17[0]);
        InstanceOnNewSTAThread = v11;
        if ( v11 >= 0 )
          v7 = v9;
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v16);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v17);
  if ( InstanceOnNewSTAThread < 0 )
  {
LABEL_16:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        62,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        InstanceOnNewSTAThread);
  }
  v18 = 3;
  if ( v15 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  return v7;
}
