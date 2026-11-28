/*
 * XREFs of ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x18017AAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18008D070 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x180179DF4 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x18017A0E4 (-JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingJointResize::SetValue(
        SystemSettings::MultiTasking::MultiTaskingJointResize *this,
        unsigned __int8 a2)
{
  int v3; // eax
  signed int v4; // ebx
  __int64 v5; // rcx
  __int64 *v6; // rax
  void **v7; // r9
  signed int ImmersiveShellComponentInterface; // eax
  _DWORD *v9; // rcx
  MultitaskingSettingsTelemetry *v10; // rcx
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  v3 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"JointResize",
         4u,
         (BYTE *)&v12,
         4u);
  v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v3 <= 0 )
    v4 = v3;
  if ( v4 >= 0 )
  {
    v5 = qword_180340B98;
    v4 = qword_180340B98 == 0 ? 0x8007000E : 0;
    if ( !qword_180340B98 )
    {
      v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&qword_180340B98);
      ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                           (SystemSettings::DataModel *)&unk_1802C8EC8,
                                           &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                                           (const struct _GUID *)v6,
                                           v7);
      v5 = qword_180340B98;
      v4 = ImmersiveShellComponentInterface;
    }
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, 5LL);
    v9 = (_DWORD *)*((_QWORD *)MultitaskingSettingsTelemetry::Instance() + 1);
    if ( v9 && *v9 )
    {
      MultitaskingSettingsTelemetry::Instance();
      MultitaskingSettingsTelemetry::JointResizeSettingChanged_(v10, a2);
    }
  }
  return (unsigned int)v4;
}
