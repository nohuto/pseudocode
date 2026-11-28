/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileData___lockframework::ILockScreenSettingsTileData____IInspectable___::_)(lockframework::ILockScreenSettingsTileData___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData___IInspectable____Microsoft::WRL::FtmBase___lambda_720833277db9f280efe15d5a804d21fe___1_lockframework::ILockScreenSettingsTileData___IInspectable___::Invoke @ 0x1801108E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileData___lockframework::ILockScreenSettingsTileData____IInspectable___::___lockframework::ILockScreenSettingsTileData___IInspectable____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData___IInspectable____Microsoft::WRL::FtmBase___lambda_720833277db9f280efe15d5a804d21fe___1_lockframework::ILockScreenSettingsTileData___IInspectable___::Invoke(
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
  __int64 v10; // rbp
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(__int64, __int64); // rdi
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v18; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+18h] BYREF

  v18 = 0LL;
  v1 = 0LL;
  v19 = 0LL;
  v3 = *(_QWORD *)(a1 + 64);
  if ( !v3 )
    goto LABEL_7;
  v4 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v3 + 24LL))(
         v3,
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         &v19);
  v1 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_8;
  if ( v19 )
  {
    v6 = **v19;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    v7 = v6(v1, &GUID_989cf24a_b405_4403_8c1c_887ae20410cd, &v18);
    v1 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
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
    v19 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v1)[2])(v1);
  }
  if ( v5 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 72);
    v11 = *(_QWORD *)(v10 + 272);
    v12 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 56LL);
    WindowsDeleteString(*(HSTRING *)(v10 + 240));
    *(_QWORD *)(v10 + 240) = 0LL;
    v13 = v12(v11, v10 + 240);
    v14 = v13;
    if ( v13 >= 0 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)v10, L"Icon");
      v14 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v13);
    }
    if ( v14 >= 0 )
      goto LABEL_18;
    v8 = (unsigned int)v14;
    v9 = 189LL;
  }
  else
  {
    v8 = (unsigned int)v5;
    v9 = 187LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)v8);
LABEL_18:
  v15 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return 0LL;
}
