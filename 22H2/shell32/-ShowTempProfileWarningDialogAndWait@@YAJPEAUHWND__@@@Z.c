/*
 * XREFs of ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x18037A4FC
 * Callers:
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x18037A410 (-ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801E73E4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x180377F80 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_180377F80.c)
 *     ??0?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803784F8 (--0-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ @ 0x180378874 (--1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180378DB0 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18037A1F0 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18037A264 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18037A2D8 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ @ 0x18037A904 (-StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ.c)
 *     ?Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z @ 0x18037AA1C (-Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ShowTempProfileWarningDialogAndWait(unsigned __int16 *a1)
{
  int v1; // eax
  __int64 v2; // r8
  int v3; // ebx
  int v4; // edi
  unsigned int v5; // r8d
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // edi
  unsigned int v9; // r8d
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // edi
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // eax
  enum tagCOWAIT_FLAGS v16; // edx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  bool v20; // zf
  unsigned __int16 v22[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v23; // [rsp+40h] [rbp-C8h] BYREF
  CMessageDialogHelper *v24; // [rsp+48h] [rbp-C0h] BYREF
  const unsigned __int16 *v25[3]; // [rsp+50h] [rbp-B8h] BYREF
  const unsigned __int16 *v26[3]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v27[3]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 *v28[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v29[40]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v23 = a1;
  wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v29);
  v29[0] = &PostBootReminderTelemetry::TempProfileWarningActivity::`vftable';
  PostBootReminderTelemetry::TempProfileWarningActivity::StartActivity((PostBootReminderTelemetry::TempProfileWarningActivity *)v29);
  v24 = 0LL;
  *(_DWORD *)v22 = 0;
  v1 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)&v24,
         &v23,
         (unsigned int *)v22);
  v3 = v1;
  if ( v1 >= 0 )
  {
    memset(v28, 0, 24);
    v3 = -2147467259;
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC940u, v2, (const unsigned __int16 **)&v23, v22)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v28,
                 (char *)v23,
                 v22[0]),
          v4 < 0) )
    {
      v7 = 500LL;
      goto LABEL_34;
    }
    v4 = CMessageDialogHelper::SetTitle(v24, v28[0], v5);
    if ( v4 < 0 )
    {
      v7 = 501LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\shell32\\reminder.cpp",
        (const char *)(unsigned int)v4);
      v3 = v4;
      goto LABEL_35;
    }
    memset(v27, 0, sizeof(v27));
    v8 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC941u, v6, (const unsigned __int16 **)&v23, v22)
      || (v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v27,
                 (char *)v23,
                 v22[0]),
          v8 < 0) )
    {
      v11 = 504LL;
      goto LABEL_31;
    }
    v8 = CMessageDialogHelper::SetContent(v24, v27[0], v9);
    if ( v8 < 0 )
    {
      v11 = 505LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\reminder.cpp",
        (const char *)(unsigned int)v8);
      v3 = v8;
      goto LABEL_32;
    }
    memset(v26, 0, sizeof(v26));
    v12 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC943u, v10, (const unsigned __int16 **)&v23, v22)
      || (v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v26,
                  (char *)v23,
                  v22[0]),
          v12 < 0) )
    {
      v14 = 508LL;
      goto LABEL_28;
    }
    v12 = CMessageDialogHelper::AddButton((__int64)v24, 0xC943u, v26[0], 0);
    if ( v12 < 0 )
    {
      v14 = 509LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\reminder.cpp",
        (const char *)(unsigned int)v12);
      v3 = v12;
      goto LABEL_29;
    }
    memset(v25, 0, sizeof(v25));
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC942u, v13, (const unsigned __int16 **)&v23, v22)
      && (v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v25,
                 (char *)v23,
                 v22[0]),
          v3 >= 0) )
    {
      v15 = CMessageDialogHelper::AddButton((__int64)v24, 0xC942u, v25[0], 2);
      v3 = v15;
      if ( v15 >= 0 )
      {
        v19 = CMessageDialogHelper::ShowMessageDialogAndWait(v24, v16);
        v3 = v19;
        if ( v19 >= 0 )
        {
          v20 = *((_DWORD *)v24 + 20) == 51523;
          if ( *((_DWORD *)v24 + 20) == 51523 )
          {
            WTSLogoffSession(0LL, 0xFFFFFFFF, 0);
            v20 = *((_DWORD *)v24 + 20) == 51523;
          }
          PostBootReminderTelemetry::TempProfileWarningActivity::Stop(
            (PostBootReminderTelemetry::TempProfileWarningActivity *)v29,
            v20);
          v3 = 0;
          goto LABEL_26;
        }
        v17 = (unsigned int)v19;
        v18 = 515LL;
      }
      else
      {
        v17 = (unsigned int)v15;
        v18 = 513LL;
      }
    }
    else
    {
      v17 = (unsigned int)v3;
      v18 = 512LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v18, (__int64)"shell\\shell32\\reminder.cpp", (const char *)v17);
LABEL_26:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
LABEL_29:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
LABEL_32:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
LABEL_35:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F1,
    (__int64)"shell\\shell32\\reminder.cpp",
    (const char *)(unsigned int)v1);
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  PostBootReminderTelemetry::TempProfileWarningActivity::~TempProfileWarningActivity((PostBootReminderTelemetry::TempProfileWarningActivity *)v29);
  return (unsigned int)v3;
}
