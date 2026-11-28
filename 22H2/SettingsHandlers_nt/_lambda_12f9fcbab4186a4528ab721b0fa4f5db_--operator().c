/*
 * XREFs of _lambda_12f9fcbab4186a4528ab721b0fa4f5db_::operator() @ 0x180130C14
 * Callers:
 *     _lambda_12f9fcbab4186a4528ab721b0fa4f5db_::_lambda_invoker_cdecl_ @ 0x180130E40 (_lambda_12f9fcbab4186a4528ab721b0fa4f5db_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_c39df5237819b70de0c05fba671ea58e_@@@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c39df5237819b70de0c05fba671ea58e_@@@Z @ 0x180116FAC (--$_Notify@V_lambda_c39df5237819b70de0c05fba671ea58e_@@@-$CSingletonHelper@W4LockScreenNotificat.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_12f9fcbab4186a4528ab721b0fa4f5db_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  int ActivationFactory; // eax
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  unsigned int *v8; // rcx
  __int64 v9; // rcx
  unsigned int *v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  unsigned int *v14; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v13 = 0LL;
  string = 0LL;
  v2 = WindowsCreateStringReference(L"lockframework.LockScreenSettingsTileManager", 0x2Bu, &hstringHeader, &string);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    JUMPOUT(0x180130E2DLL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_8788183f_abd2_4af4_9c40_65f1c8d77b16, &v13);
  v4 = ActivationFactory;
  string = 0LL;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreensingleton.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_4:
    v5 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    goto LABEL_20;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x43,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreensingleton.cpp",
      (const char *)(unsigned int)v6);
  v14 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int **))(*(_QWORD *)v13 + 48LL))(v13, &v14);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreensingleton.cpp",
      (const char *)(unsigned int)v7);
    v8 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    goto LABEL_4;
  }
  v9 = *(_QWORD *)(a1 + 168);
  if ( v9 )
  {
    *(_QWORD *)(a1 + 168) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = v14;
  if ( v14 )
  {
    (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v14 + 8LL))(v14);
    v10 = v14;
  }
  *(_QWORD *)(a1 + 168) = v10;
  if ( v10 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v4 = 0;
LABEL_20:
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreensingleton.cpp",
      (const char *)(unsigned int)v4);
  LODWORD(v13) = 1;
  v14 = (unsigned int *)&v13;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::_Notify<_lambda_c39df5237819b70de0c05fba671ea58e_>(
    a1,
    &v14);
  return 1LL;
}
