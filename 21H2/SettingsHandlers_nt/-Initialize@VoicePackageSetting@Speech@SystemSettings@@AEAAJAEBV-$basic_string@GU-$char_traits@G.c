/*
 * XREFs of ?Initialize@VoicePackageSetting@Speech@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D2CFC
 * Callers:
 *     ?AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D0658 (-AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV-$AgileObservableVector@PEAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::Initialize(__int64 a1, char **a2, __int64 a3)
{
  const WCHAR *v4; // rdi
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  HRESULT v7; // eax
  int ActivationFactory; // eax
  int v9; // ebx
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rbx
  PVOID Reserved1; // rdx
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // [rsp+20h] [rbp-68h] BYREF
  const WCHAR *v18; // [rsp+28h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-58h] BYREF
  HSTRING string; // [rsp+48h] [rbp-40h] BYREF
  HSTRING_HEADER v21; // [rsp+50h] [rbp-38h] BYREF
  __int64 v22; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v4 = (const WCHAR *)(a1 + 256);
    std::wstring::operator=((char **)(a1 + 256), a2, a3);
    *(_DWORD *)(a1 + 288) = 0;
    *(_BYTE *)(a1 + 292) = 0;
    v5 = (_QWORD *)(a1 + 248);
    v6 = *(_QWORD *)(a1 + 248);
    if ( v6 )
    {
      *v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v17 = 0LL;
    string = 0LL;
    v7 = WindowsCreateStringReference(L"Windows.Globalization.Language", 0x1Eu, &hstringHeader, &string);
    if ( v7 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
      JUMPOUT(0x1800D2EC2LL);
    }
    ActivationFactory = RoGetActivationFactory(string, &GUID_9b0252ac_0c27_44f8_b792_9793fb66c63e, &v17);
    v9 = ActivationFactory;
    string = 0LL;
    if ( ActivationFactory >= 0 )
    {
      if ( *((_QWORD *)v4 + 3) >= 8uLL )
        v4 = *(const WCHAR **)v4;
      v18 = v4;
      v13 = v17;
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v18)[1].Reserved.Reserved1;
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD *))(*(_QWORD *)v13 + 48LL))(
                            v13,
                            Reserved1,
                            v5);
      v9 = ActivationFactory;
      v22 = 0LL;
      if ( ActivationFactory >= 0 )
      {
        v15 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v9 = 0;
        goto LABEL_16;
      }
      v10 = 278LL;
    }
    else
    {
      v10 = 276LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v12 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
LABEL_16:
    if ( v9 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x107,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v9);
      result = (unsigned int)v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
                           v11);
  }
  return result;
}
