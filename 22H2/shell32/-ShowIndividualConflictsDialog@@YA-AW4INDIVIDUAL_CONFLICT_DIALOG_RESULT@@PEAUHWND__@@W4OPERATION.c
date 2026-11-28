/*
 * XREFs of ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x18048D07C
 * Callers:
 *     ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ @ 0x180326540 (-LaunchConflictDialog@ConflictItemTile@@QEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z @ 0x180488FB0 (-ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z.c)
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x18048CF08 (-ShowDialog@IndividualConflictsDialogHWNDElement@@SA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUH.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ShowIndividualConflictsDialog(
        HWND a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64 *),
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v10; // edi
  int v11; // ebx
  unsigned int v12; // esi
  __int64 v13; // rax
  int v14; // eax
  struct IConflictDialogDataResponse *v17; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18; // [rsp+58h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-18h] BYREF

  v10 = 0;
  *a7 = 0LL;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
  }
  v19 = 0LL;
  v11 = (**a5)(a5, &GUID_cd904a72_e610_47b1_af43_2e47adb17c70, &v19);
  if ( v11 < 0 )
    goto LABEL_16;
  v17 = 0LL;
  v11 = ConflictDialogData_CreateInstanceOnNewSTAThread(&v17);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(struct IConflictDialogDataResponse *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v17 + 24LL))(
            v17,
            a5);
    if ( v11 >= 0 )
    {
      v18 = 0LL;
      v11 = (**(__int64 (__fastcall ***)(struct IConflictDialogDataResponse *, GUID *, __int64 *))v17)(
              v17,
              &GUID_106fe53d_7a09_42d0_862a_cc5b126e979a,
              &v18);
      if ( v11 >= 0 )
      {
        v12 = IndividualConflictsDialogHWNDElement::ShowDialog(a1, a2, a3, a4, v18, v19, a6);
        v13 = *(_QWORD *)v17;
        v14 = v12 == 2
            ? (*(__int64 (__fastcall **)(struct IConflictDialogDataResponse *, _QWORD *))(v13 + 32))(v17, a7)
            : (*(__int64 (**)(void))(v13 + 40))();
        v11 = v14;
        if ( v14 >= 0 )
          v10 = v12;
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v18);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  if ( v11 < 0 )
  {
LABEL_16:
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        v11);
    }
  }
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  return v10;
}
