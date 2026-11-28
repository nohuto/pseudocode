/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager___lockframework::ILockScreenSettingsTileManager____IInspectable___::_)(lockframework::ILockScreenSettingsTileManager___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable____Microsoft::WRL::FtmBase___lambda_fbb6d7efcf6931e9274b7cf11aadac20___1_lockframework::ILockScreenSettingsTileManager___IInspectable___::Invoke @ 0x180111460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18010CDF4 (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager___lockframework::ILockScreenSettingsTileManager____IInspectable___::___lockframework::ILockScreenSettingsTileManager___IInspectable____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable____Microsoft::WRL::FtmBase___lambda_fbb6d7efcf6931e9274b7cf11aadac20___1_lockframework::ILockScreenSettingsTileManager___IInspectable___::Invoke(
        __int64 a1)
{
  __int64 (__fastcall ***v1)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v3; // rcx
  int v4; // eax
  int v5; // edi
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rdi
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int refreshed; // eax
  int v11; // ebx
  __int64 v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v15; // [rsp+38h] [rbp+10h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+18h] BYREF

  v15 = 0LL;
  v1 = 0LL;
  v16 = 0LL;
  v3 = *(_QWORD *)(a1 + 64);
  if ( !v3 )
    goto LABEL_7;
  v4 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v3 + 24LL))(
         v3,
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         &v16);
  v1 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v16;
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_8;
  if ( v16 )
  {
    v6 = **v16;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    v7 = v6(v1, &GUID_6b50c789_18d2_4356_9545_a43c10dbbc2b, &v15);
    v1 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v16;
    v5 = v7;
  }
  else
  {
LABEL_7:
    v5 = -2147467259;
  }
LABEL_8:
  if ( v1 )
  {
    v16 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v1)[2])(v1);
  }
  if ( v5 >= 0 )
  {
    refreshed = SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM(
                  *(SystemSettings::Personalization::LockScreenStatusAppList **)(a1 + 72),
                  1);
    v11 = refreshed;
    if ( refreshed >= 0 )
      v11 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)refreshed);
    if ( v11 >= 0 )
      goto LABEL_18;
    v8 = (unsigned int)v11;
    v9 = 747LL;
  }
  else
  {
    v8 = (unsigned int)v5;
    v9 = 745LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)v8);
LABEL_18:
  v12 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0LL;
}
