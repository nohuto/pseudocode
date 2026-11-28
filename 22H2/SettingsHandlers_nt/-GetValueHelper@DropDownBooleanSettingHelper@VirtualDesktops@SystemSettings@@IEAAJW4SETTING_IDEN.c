/*
 * XREFs of ?GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@HPEA_N@Z @ 0x18017BC14
 * Callers:
 *     ?GetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017BEE0 (-GetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017C1D0 (-GetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18008D070 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetValueHelper(
        __int64 a1,
        unsigned int a2,
        int a3,
        bool *a4)
{
  __int64 *v6; // rax
  void **v7; // r9
  int ImmersiveShellComponentInterface; // ebx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = a3;
  *a4 = 1;
  v11 = 0LL;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v11);
  ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                       (SystemSettings::DataModel *)&unk_1802C90E0,
                                       &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                                       (const struct _GUID *)v6,
                                       v7);
  if ( ImmersiveShellComponentInterface >= 0 )
  {
    ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v11 + 32LL))(
                                         v11,
                                         a2,
                                         &v12);
    if ( ImmersiveShellComponentInterface >= 0 )
      *a4 = v12 != 0;
  }
  v9 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)ImmersiveShellComponentInterface;
}
