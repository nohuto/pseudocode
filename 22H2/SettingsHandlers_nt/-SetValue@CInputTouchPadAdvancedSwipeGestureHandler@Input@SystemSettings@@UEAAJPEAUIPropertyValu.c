/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180148260
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x180147CFC (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     ??$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@Z @ 0x180149144 (--$_Notify@V_lambda_db7b36091f34ca4ed4f3dc13bef22b23_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x18014F658 (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x18014FB34 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::SetValue(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  unsigned __int64 v7; // r15
  int SwipeSetFromSplitSwipeSettings; // eax
  __int64 v9; // rdx
  unsigned int v10; // r14d
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  const WCHAR *v13; // rbx
  const WCHAR *StringRawBuffer; // rax
  bool v15; // zf
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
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
    SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                                       a2,
                                       &string);
    v5 = SwipeSetFromSplitSwipeSettings;
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v9 = 157LL;
LABEL_28:
      v16 = (unsigned int)SwipeSetFromSplitSwipeSettings;
      goto LABEL_29;
    }
    v10 = 0;
    v11 = *(_QWORD *)(v6 + 72);
    if ( v11 )
    {
      v12 = 0LL;
      while ( 1 )
      {
        v13 = *(const WCHAR **)(*((_QWORD *)this + 31) + 24 * v12);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v15 = CompareStringOrdinal(StringRawBuffer, -1, v13, -1, 0) == 2;
        v11 = *(_QWORD *)(v6 + 72);
        if ( v15 )
          break;
        v12 = ++v10;
        if ( v10 >= v11 )
          goto LABEL_12;
      }
      v7 = v10;
    }
LABEL_12:
    if ( v7 <= v11 )
    {
      v26 = *(_DWORD *)(*(_QWORD *)(v6 + 64) + 16 * v7 + 8);
      v17 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              *(const WCHAR **)(v6 + 32),
              4u,
              (BYTE *)&v26,
              4u);
      v5 = (unsigned __int16)v17 | 0x80070000;
      if ( v17 <= 0 )
        v5 = v17;
      if ( (v5 & 0x80000000) == 0 )
      {
        SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(
                                           v18,
                                           *(unsigned int *)(v6 + 24));
        v5 = SwipeSetFromSplitSwipeSettings;
        if ( SwipeSetFromSplitSwipeSettings < 0 )
        {
          v9 = 173LL;
          goto LABEL_28;
        }
        SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
                                           v19,
                                           *(unsigned int *)(v6 + 40),
                                           &v26);
        v5 = SwipeSetFromSplitSwipeSettings;
        if ( SwipeSetFromSplitSwipeSettings < 0 )
        {
          v9 = 177LL;
          goto LABEL_28;
        }
        v20 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                *(const WCHAR **)(v6 + 48),
                4u,
                (BYTE *)&v26,
                4u);
        v5 = (unsigned __int16)v20 | 0x80070000;
        if ( v20 <= 0 )
          v5 = v20;
        if ( (v5 & 0x80000000) == 0 )
        {
          SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(
                                             v21,
                                             *(unsigned int *)(v6 + 40));
          v5 = SwipeSetFromSplitSwipeSettings;
          if ( SwipeSetFromSplitSwipeSettings >= 0 )
          {
            v24[0] = (char *)this + 208;
            v24[1] = v6 + 60;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_db7b36091f34ca4ed4f3dc13bef22b23_>(
              v22,
              v24);
            v5 = 0;
            goto LABEL_31;
          }
          v9 = 183LL;
          goto LABEL_28;
        }
        v16 = v5;
        v9 = 179LL;
      }
      else
      {
        v16 = v5;
        v9 = 172LL;
      }
    }
    else
    {
      v5 = -2147467259;
      v16 = 2147500037LL;
      v9 = 166LL;
    }
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)v16);
LABEL_31:
    WindowsDeleteString(string);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x96,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)inited);
  return v5;
}
