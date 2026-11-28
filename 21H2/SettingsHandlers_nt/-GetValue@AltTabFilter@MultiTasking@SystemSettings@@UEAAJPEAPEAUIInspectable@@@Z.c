/*
 * XREFs of ?GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017BBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055FB0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18008E300 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x18017C1D8 (-LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA-AV-$basic_.c)
 *     SHRegGetUSDWORDW @ 0x1801C42EC (SHRegGetUSDWORDW.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::GetValue(
        SystemSettings::MultiTasking::AltTabFilter *this,
        struct IInspectable **a2,
        __int64 a3)
{
  unsigned int USDWORDW; // eax
  _QWORD *v5; // rdi
  signed int ImmersiveShellComponentInterface; // ebx
  __int64 *v7; // rax
  void **v8; // r9
  __int64 v9; // rdx
  __int64 v11; // rcx
  SystemSettings::DataModel *FeatureVariantAltTabSettingString; // rax
  struct IInspectable **v13; // r8
  int v14; // [rsp+20h] [rbp-68h] BYREF
  char *v15[4]; // [rsp+28h] [rbp-60h] BYREF
  char *v16[4]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a2 = 0LL;
  USDWORDW = *((_DWORD *)this + 55);
  if ( *((_BYTE *)this + 216) )
    goto LABEL_11;
  v5 = (_QWORD *)((char *)this + 208);
  ImmersiveShellComponentInterface = *((_QWORD *)this + 26) == 0LL ? 0x8007000E : 0;
  if ( !*((_QWORD *)this + 26) )
  {
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)this + 26);
    ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                         (SystemSettings::DataModel *)&unk_1802CA290,
                                         &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                                         (const struct _GUID *)v7,
                                         v8);
  }
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v9 = 362LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)ImmersiveShellComponentInterface);
    return (unsigned int)ImmersiveShellComponentInterface;
  }
  ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v5 + 40LL))(
                                       *v5,
                                       13LL,
                                       &v14);
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v9 = 366LL;
    goto LABEL_6;
  }
  USDWORDW = SHRegGetUSDWORDW(
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"MultiTaskingAltTabFilter");
  if ( USDWORDW >= 4 )
    return 2147942487LL;
LABEL_11:
  v15[2] = 0LL;
  v15[3] = (char *)7;
  LOWORD(v15[0]) = 0;
  std::wstring::assign(v15, (&off_1802788B8)[2 * USDWORDW], a3);
  FeatureVariantAltTabSettingString = (SystemSettings::DataModel *)SystemSettings::MultiTasking::AltTabFilter::LoadFeatureVariantAltTabSettingString(
                                                                     v11,
                                                                     v16,
                                                                     v15);
  if ( *((_QWORD *)FeatureVariantAltTabSettingString + 3) >= 8uLL )
    FeatureVariantAltTabSettingString = *(SystemSettings::DataModel **)FeatureVariantAltTabSettingString;
  ImmersiveShellComponentInterface = SystemSettings::DataModel::GetResourceStringValue(
                                       FeatureVariantAltTabSettingString,
                                       (const unsigned __int16 *)a2,
                                       v13);
  std::wstring::~wstring(v16);
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v9 = 375LL;
    goto LABEL_6;
  }
  return 0LL;
}
