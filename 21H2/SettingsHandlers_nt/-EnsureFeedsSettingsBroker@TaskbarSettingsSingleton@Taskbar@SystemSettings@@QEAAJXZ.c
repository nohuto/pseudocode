/*
 * XREFs of ?EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180179C74
 * Callers:
 *     ?GetValue@TaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801751B0 (-GetValue@TaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarFeedsOpenOnHover@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180175720 (-GetValue@TaskbarFeedsOpenOnHover@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@TaskbarFeedsReduceUpdates@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180175940 (-GetValue@TaskbarFeedsReduceUpdates@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801792F4 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x1801798F4 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K.c)
 *     ?GetFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA?AW4FeedsViewMode@@XZ @ 0x180179BA4 (-GetFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA-AW4FeedsViewMode@@XZ.c)
 *     ?IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179BE8 (-IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsFeedsEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179C2C (-IsFeedsEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIFeedsSettingsBroker@@P81@EAAJPEAUIFeedsSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@SmartCookie@@QEAAJPEAUIFeedsSettingsBroker@@P81@EAAJPEAUIFeedsSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@Z @ 0x18017A440 (--$Register@UIFeedsSettingsBroker@@P81@EAAJPEAUIFeedsSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTask.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureFeedsSettingsBroker(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  int v3; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v4; // rcx
  LPVOID v5; // rcx
  __int64 v7; // rcx
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v8; // rdx
  __int64 v9; // rbx
  LPVOID v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v12; // [rsp+40h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+18h] BYREF

  v12 = this;
  if ( qword_180342A60 )
    return 0LL;
  ppv = 0LL;
  v1 = CoCreateInstance(
         &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
         0LL,
         4u,
         &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         &ppv);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v12 = 0LL;
    v3 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, SystemSettings::Taskbar::TaskbarSettingsSingleton **))(*(_QWORD *)ppv + 96LL))(
           ppv,
           &GUID_19024db7_c09b_43b3_807e_31aab03ce94c,
           &GUID_19024db7_c09b_43b3_807e_31aab03ce94c,
           &v12);
    v2 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
        (const char *)(unsigned int)v3);
      v4 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(SystemSettings::Taskbar::TaskbarSettingsSingleton *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      goto LABEL_7;
    }
    SmartCookie::Register<IFeedsSettingsBroker,long (IFeedsSettingsBroker::*)(IFeedsSettingsListener *,unsigned long *),long (IFeedsSettingsBroker::*)(unsigned long),SystemSettings::Taskbar::TaskbarSettingsSingleton *>(
      &unk_180342A68,
      v12);
    v7 = qword_180342A60;
    v8 = v12;
    if ( (SystemSettings::Taskbar::TaskbarSettingsSingleton *)qword_180342A60 != v12 )
    {
      v9 = (__int64)v12;
      if ( v12 )
      {
        (*(void (__fastcall **)(SystemSettings::Taskbar::TaskbarSettingsSingleton *))(*(_QWORD *)v12 + 8LL))(v12);
        v8 = v12;
        v7 = qword_180342A60;
      }
      qword_180342A60 = v9;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        v8 = v12;
      }
    }
    if ( v8 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Taskbar::TaskbarSettingsSingleton *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v10 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1CF,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
    (const char *)(unsigned int)v1);
LABEL_7:
  v5 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v2;
}
