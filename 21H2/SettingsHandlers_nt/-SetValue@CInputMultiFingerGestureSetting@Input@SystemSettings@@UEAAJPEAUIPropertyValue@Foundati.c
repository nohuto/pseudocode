/*
 * XREFs of ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18014EF80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z @ 0x180149F24 (--$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18014E868 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x180150914 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::SetValue(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // ebx
  __int64 v5; // rdx
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebp
  __int64 v12; // r10
  const WCHAR *v13; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v15; // eax
  const WCHAR *v16; // r8
  int v17; // eax
  __int64 v18; // rcx
  RTL_SRWLOCK *v19; // rcx
  _QWORD v20[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v22; // [rsp+70h] [rbp+8h] BYREF
  HSTRING string; // [rsp+80h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 296) )
  {
    inited = SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(this, (unsigned __int64)a2);
    if ( inited < 0 )
    {
      v5 = 148LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return (unsigned int)inited;
    }
  }
  v7 = *((_QWORD *)this + 11);
  v8 = (*((_QWORD *)this + 34) - *((_QWORD *)this + 33)) / 24LL;
  inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
             a2,
             &string);
  if ( inited < 0 )
  {
    v5 = 154LL;
    goto LABEL_4;
  }
  v9 = *((_QWORD *)this + 34);
  v10 = *((_QWORD *)this + 33);
  v11 = 0;
  if ( (v9 - v10) / 24 )
  {
    v12 = 0LL;
    while ( 1 )
    {
      v13 = *(const WCHAR **)(v10 + 24 * v12);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v15 = CompareStringOrdinal(StringRawBuffer, -1, v13, -1, 0);
      v9 = *((_QWORD *)this + 34);
      if ( v15 == 2 )
        break;
      v10 = *((_QWORD *)this + 33);
      v12 = ++v11;
      if ( v11 >= (unsigned __int64)((v9 - v10) / 24) )
        goto LABEL_13;
    }
    v8 = v11;
  }
LABEL_13:
  if ( v8 >= (v9 - *((_QWORD *)this + 33)) / 24 )
  {
    inited = -2147467259;
    v5 = 163LL;
    goto LABEL_4;
  }
  v16 = *(const WCHAR **)(v7 + 32);
  v22 = *(_DWORD *)(*((_QWORD *)this + 30) + 16 * v8 + 8);
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
          v16,
          4u,
          (BYTE *)&v22,
          4u);
  inited = (unsigned __int16)v17 | 0x80070000;
  if ( v17 <= 0 )
    inited = v17;
  if ( inited < 0 )
  {
    v5 = 166LL;
    goto LABEL_4;
  }
  inited = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v18, *(unsigned int *)(v7 + 24));
  if ( inited < 0 )
  {
    v5 = 167LL;
    goto LABEL_4;
  }
  v20[0] = (char *)this + 208;
  v20[1] = v7 + 72;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_db7b36091f34ca4ed4f3dc13bef22b23_>(
    v19,
    (__int64)v20);
  return 0LL;
}
