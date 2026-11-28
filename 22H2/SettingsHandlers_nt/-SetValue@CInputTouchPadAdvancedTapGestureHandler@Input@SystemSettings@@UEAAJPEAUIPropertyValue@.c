/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180148730
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x180147CFC (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z @ 0x180149144 (--$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x18014FB34 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::SetValue(
        SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  signed int v5; // ebx
  __int64 v6; // rsi
  unsigned __int64 v7; // r14
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // r15d
  __int64 v11; // r8
  __int64 v12; // rax
  const WCHAR *v13; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v15; // r9
  const WCHAR *v16; // r8
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD v24[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v26; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+80h] [rbp+40h] BYREF

  if ( *((_BYTE *)this + 240)
    || (inited = SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues(this),
        v5 = inited,
        inited >= 0) )
  {
    v6 = *((_QWORD *)this + 11);
    v7 = *(_QWORD *)(v6 + 72);
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
           a2,
           &string);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 248LL;
LABEL_31:
      v15 = (unsigned int)v8;
      goto LABEL_32;
    }
    v10 = 0;
    v11 = *((_QWORD *)this + 31);
    if ( (*((_QWORD *)this + 32) - v11) / 24 )
    {
      v12 = 0LL;
      while ( 1 )
      {
        v13 = *(const WCHAR **)(v11 + 24 * v12);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, v13, -1, 0) == 2 )
          break;
        ++v10;
        v11 = *((_QWORD *)this + 31);
        v12 = v10;
        if ( v10 >= (unsigned __int64)((*((_QWORD *)this + 32) - v11) / 24) )
          goto LABEL_12;
      }
      v7 = v10;
    }
LABEL_12:
    if ( v7 <= *(_QWORD *)(v6 + 72) )
    {
      v16 = *(const WCHAR **)(v6 + 48);
      if ( v7 >= 5 )
      {
        v26 = 0xFFFF;
        v18 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                v16,
                4u,
                (BYTE *)&v26,
                4u);
        v5 = (unsigned __int16)v18 | 0x80070000;
        if ( v18 <= 0 )
          v5 = v18;
        if ( v5 < 0 )
        {
          v15 = (unsigned int)v5;
          v9 = 266LL;
          goto LABEL_32;
        }
      }
      else
      {
        v26 = *((_DWORD *)&unk_180275D28 + 4 * v7);
        v17 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                v16,
                4u,
                (BYTE *)&v26,
                4u);
        v5 = (unsigned __int16)v17 | 0x80070000;
        if ( v17 <= 0 )
          v5 = v17;
        if ( v5 < 0 )
        {
          v15 = (unsigned int)v5;
          v9 = 262LL;
          goto LABEL_32;
        }
      }
      v26 = *(_DWORD *)(*(_QWORD *)(v6 + 64) + 16 * v7 + 8);
      v19 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              *(const WCHAR **)(v6 + 32),
              4u,
              (BYTE *)&v26,
              4u);
      v5 = (unsigned __int16)v19 | 0x80070000;
      if ( v19 <= 0 )
        v5 = v19;
      if ( v5 >= 0 )
      {
        v8 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v20, *(unsigned int *)(v6 + 24));
        v5 = v8;
        if ( v8 >= 0 )
        {
          v8 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v21, *(unsigned int *)(v6 + 40));
          v5 = v8;
          if ( v8 >= 0 )
          {
            v24[0] = (char *)this + 208;
            v24[1] = v6 + 60;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_db7b36091f34ca4ed4f3dc13bef22b23_>(
              v22,
              v24);
            v5 = 0;
            goto LABEL_34;
          }
          v9 = 270LL;
        }
        else
        {
          v9 = 269LL;
        }
        goto LABEL_31;
      }
      v15 = (unsigned int)v5;
      v9 = 268LL;
    }
    else
    {
      v5 = -2147467259;
      v15 = 2147500037LL;
      v9 = 257LL;
    }
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)v15);
LABEL_34:
    WindowsDeleteString(string);
    return (unsigned int)v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF1,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)inited);
  return (unsigned int)v5;
}
