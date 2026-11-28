/*
 * XREFs of ?GetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18008B050
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ @ 0x18008B494 (-InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18008D070 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::GetValue(
        SystemSettings::ShellMode::ShellModeConfig *this,
        struct IInspectable **a2)
{
  int inited; // ebx
  __int64 *v5; // rax
  void **v6; // r9
  struct IInspectable *v7; // rcx
  __int64 v8; // rcx
  unsigned int v10; // [rsp+48h] [rbp+28h] BYREF
  struct IInspectable *v11; // [rsp+50h] [rbp+30h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    v12 = 0LL;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v12);
    inited = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
               (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               (const struct _GUID *)v5,
               v6);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, unsigned int *, struct IInspectable **))(*(_QWORD *)v12 + 48LL))(
                 v12,
                 &v10,
                 &v11);
      if ( inited >= 0 )
      {
        v11 = 0LL;
        inited = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v10 + 26), &v11);
        if ( inited < 0 )
        {
          v7 = v11;
        }
        else
        {
          v7 = 0LL;
          *a2 = v11;
        }
        if ( v7 )
        {
          v11 = 0LL;
          ((void (__fastcall *)(struct IInspectable *))v7->lpVtbl->Release)(v7);
        }
      }
    }
    v8 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)inited;
}
