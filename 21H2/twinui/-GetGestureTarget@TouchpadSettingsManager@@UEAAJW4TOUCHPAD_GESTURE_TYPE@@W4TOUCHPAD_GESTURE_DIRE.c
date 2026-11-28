/*
 * XREFs of ?GetGestureTarget@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadGesture@@@Z @ 0x1803DF460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x1803DEFE0 (-GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_G.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager::GetGestureTarget(__int64 a1, int a2, int a3, __int64 *a4)
{
  int v8; // r10d
  int v9; // edx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  GUID v13; // xmm0
  __int64 v14; // r9
  char *v15; // rax
  char *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  int v21; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h]
  GUID v25; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v24 = -2LL;
  *a4 = 0LL;
  v22 = 0LL;
  v8 = 0;
  v21 = 0;
  if ( a2 )
  {
    v9 = a2 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
        goto LABEL_9;
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
              *(_QWORD *)(a1 + 24),
              12LL,
              &v21);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 188LL;
LABEL_30:
        v14 = (unsigned int)v10;
        goto LABEL_31;
      }
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
              *(_QWORD *)(a1 + 24),
              11LL,
              &v21);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 184LL;
        goto LABEL_30;
      }
    }
    v8 = v21;
  }
LABEL_9:
  v13 = GUID_NULL;
  v25 = GUID_NULL;
  if ( v8 != 0xFFFF )
  {
    v16 = (char *)&TouchpadSettingsManager::s_GestureSetToSIDMapping;
    while ( *(_DWORD *)v16 != v8 || *((_DWORD *)v16 + 1) != a3 )
    {
      v16 += 28;
      if ( v16 == (char *)&TouchpadSettingsManager::s_GestureActionToSIDMapping )
        goto LABEL_25;
    }
    v13 = *(GUID *)(v16 + 8);
    goto LABEL_25;
  }
  if ( TouchpadSettingsManager::GetCustomSettingIdentifier(a1, a2, a3, &v23) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
            *(_QWORD *)(a1 + 24),
            v23,
            &v21);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 207LL;
      goto LABEL_30;
    }
    v15 = (char *)&TouchpadSettingsManager::s_GestureActionToSIDMapping;
    while ( v21 != *(_DWORD *)v15 )
    {
      v15 += 24;
      if ( v15 == (char *)&g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse )
      {
        v13 = *(GUID *)&SID_TouchpadActionsGestureHandler.Revision;
        goto LABEL_25;
      }
    }
    v13 = *(GUID *)(v15 + 4);
LABEL_25:
    v25 = v13;
    v17 = *(_QWORD *)&v13.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v13.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v17 = *(_QWORD *)v25.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v17 )
    {
      v18 = *(_QWORD *)(a1 + 16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v10 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL))(
              v18,
              &v25,
              &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603,
              &v22);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 219LL;
        goto LABEL_30;
      }
      v19 = v22;
      if ( v22 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
        v19 = v22;
      }
      *a4 = v19;
    }
    v11 = 0;
    goto LABEL_36;
  }
  v11 = -2147467259;
  v14 = 2147500037LL;
  v12 = 206LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
    (const char *)v14);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v11;
}
