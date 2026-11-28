/*
 * XREFs of ?ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z @ 0x69B5D0DD
 * Callers:
 *     ?ShowProfsvcReminders@CPostBootReminder@@AAEJXZ @ 0x69B5D02A (-ShowProfsvcReminders@CPostBootReminder@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@PostBootReminderLogger@@KGPAV1@XZ @ 0x69996B07 (-Instance@PostBootReminderLogger@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AAPAUHWND__@@$$QAW4ActivationType@CMessageDialogHelper@@@Z @ 0x69B5B45C (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Deta_ea_69B5B45C.c)
 *     ??0?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x69B5B8B7 (--0-$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBa.c)
 *     ?AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z @ 0x69B5BF38 (-AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?Destroy@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69B5C335 (-Destroy@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?SetContent@CMessageDialogHelper@@QAEJPBG@Z @ 0x69B5CEFD (-SetContent@CMessageDialogHelper@@QAEJPBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QAEJPBG@Z @ 0x69B5CF40 (-SetTitle@CMessageDialogHelper@@QAEJPBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z @ 0x69B5CF83 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QAEXXZ @ 0x69B5D4A7 (-StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QAEXXZ.c)
 *     ?Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QAEX_N@Z @ 0x69B5D524 (-Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QAEX_N@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69B5DB32 (-reset@-$shared_object@V-$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProvid.c)
 */

int __thiscall ShowTempProfileWarningDialogAndWait(void *this)
{
  int v1; // ecx
  void *v2; // eax
  HINSTANCE v3; // ecx
  int v4; // esi
  int v5; // edi
  HINSTANCE v6; // ecx
  int v7; // edi
  HINSTANCE v8; // ecx
  int v9; // edi
  HINSTANCE v10; // ecx
  enum tagCOWAIT_FLAGS v11; // ecx
  bool v12; // zf
  struct PostBootReminderLogger *v13; // eax
  const unsigned __int16 **v15; // [esp+0h] [ebp-138h]
  const unsigned __int16 **v16; // [esp+0h] [ebp-138h]
  const unsigned __int16 **v17; // [esp+0h] [ebp-138h]
  const unsigned __int16 **v18; // [esp+0h] [ebp-138h]
  unsigned int v19; // [esp+0h] [ebp-138h]
  unsigned __int16 *v20; // [esp+4h] [ebp-134h]
  unsigned __int16 *v21; // [esp+4h] [ebp-134h]
  unsigned __int16 *v22; // [esp+4h] [ebp-134h]
  unsigned __int16 *v23; // [esp+4h] [ebp-134h]
  const char *v24; // [esp+4h] [ebp-134h]
  int v25; // [esp+8h] [ebp-130h]
  unsigned int v26; // [esp+10h] [ebp-128h] BYREF
  unsigned int v27; // [esp+14h] [ebp-124h] BYREF
  unsigned int v28; // [esp+18h] [ebp-120h] BYREF
  unsigned int v29; // [esp+1Ch] [ebp-11Ch] BYREF
  int v30; // [esp+20h] [ebp-118h] BYREF
  unsigned __int16 v31; // [esp+24h] [ebp-114h] BYREF
  unsigned __int16 v32; // [esp+28h] [ebp-110h] BYREF
  unsigned __int16 v33; // [esp+2Ch] [ebp-10Ch] BYREF
  unsigned __int16 v34; // [esp+30h] [ebp-108h] BYREF
  void *v35; // [esp+34h] [ebp-104h] BYREF
  void **v36; // [esp+38h] [ebp-100h] BYREF
  _BYTE v37[12]; // [esp+3Ch] [ebp-FCh] BYREF
  int v38; // [esp+48h] [ebp-F0h]
  char *v39; // [esp+50h] [ebp-E8h]
  char v40[8]; // [esp+54h] [ebp-E4h] BYREF
  GUID v41; // [esp+5Ch] [ebp-DCh] BYREF
  _BYTE v42[104]; // [esp+7Ch] [ebp-BCh] BYREF
  volatile signed __int32 *v43; // [esp+E4h] [ebp-54h] BYREF
  int v44; // [esp+F0h] [ebp-48h] BYREF
  unsigned __int16 *v45[3]; // [esp+F4h] [ebp-44h] BYREF
  unsigned __int16 *v46[3]; // [esp+100h] [ebp-38h] BYREF
  char *v47[3]; // [esp+10Ch] [ebp-2Ch] BYREF
  char *v48[3]; // [esp+118h] [ebp-20h] BYREF
  CMessageDialogHelper *v49[4]; // [esp+124h] [ebp-14h] BYREF
  int v50; // [esp+134h] [ebp-4h]

  v35 = this;
  v36 = &wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v37,
    (struct wil::details::IFailureCallback *)&v36,
    (struct wil::CallContextInfo *)v42,
    0);
  v39 = v40;
  wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PostBootReminderLogger,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PostBootReminderLogger,_TlgReflectorTag_Param0IsProviderType>(
    v40,
    v1);
  v44 = 0;
  v36 = &PostBootReminderTelemetry::TempProfileWarningActivity::`vftable';
  PostBootReminderTelemetry::TempProfileWarningActivity::StartActivity((PostBootReminderTelemetry::TempProfileWarningActivity *)&v36);
  v50 = 1;
  v49[0] = 0;
  v30 = 0;
  v2 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
                 &v35,
                 &v30,
                 (int *)v49);
  v4 = (int)v2;
  if ( (int)v2 >= 0 )
  {
    memset(v45, 0, sizeof(v45));
    LOBYTE(v50) = 2;
    v4 = -2147467259;
    v5 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(0xC940u, g_hinst, v3, (const WCHAR **)&v29, &v34, v15, v20)
      && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (char **)v45,
                 (const unsigned __int16 *)v29,
                 v34),
          v5 >= 0)
      && (v5 = CMessageDialogHelper::SetTitle(v49[0], v45[0]), v5 >= 0) )
    {
      memset(v46, 0, sizeof(v46));
      LOBYTE(v50) = 3;
      v7 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(0xC941u, g_hinst, v6, (const WCHAR **)&v28, &v33, v16, v21)
        && (v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (char **)v46,
                   (const unsigned __int16 *)v28,
                   v33),
            v7 >= 0)
        && (v7 = CMessageDialogHelper::SetContent(v49[0], v46[0]), v7 >= 0) )
      {
        memset(v47, 0, sizeof(v47));
        LOBYTE(v50) = 4;
        v9 = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(0xC943u, g_hinst, v8, (const WCHAR **)&v27, &v32, v17, v22)
          && (v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v47,
                     (const unsigned __int16 *)v27,
                     v32),
              v9 >= 0)
          && (v9 = CMessageDialogHelper::AddButton(v49[0], 0xC943u, (unsigned __int16 *)v47[0], 0), v9 >= 0) )
        {
          memset(v48, 0, sizeof(v48));
          LOBYTE(v50) = 5;
          if ( Windows::Internal::ResourceString::FindAndSize(
                 0xC942u,
                 g_hinst,
                 v10,
                 (const WCHAR **)&v26,
                 &v31,
                 v18,
                 v23)
            && (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v48,
                       (const unsigned __int16 *)v26,
                       v31),
                v4 >= 0)
            && (v4 = CMessageDialogHelper::AddButton(v49[0], 0xC942u, (unsigned __int16 *)v48[0], 2), v4 >= 0)
            && (v4 = CMessageDialogHelper::ShowMessageDialogAndWait(v49[0], v11), v4 >= 0) )
          {
            v12 = *((_DWORD *)v49[0] + 10) == 51523;
            if ( *((_DWORD *)v49[0] + 10) == 51523 )
            {
              WTSLogoffSession(0, 0xFFFFFFFF, 0);
              v12 = *((_DWORD *)v49[0] + 10) == 51523;
            }
            PostBootReminderTelemetry::TempProfileWarningActivity::Stop(
              (PostBootReminderTelemetry::TempProfileWarningActivity *)&v36,
              v12);
            v4 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\reminder.cpp",
              (void *)v4,
              v19,
              v24,
              v25);
          }
          LOBYTE(v50) = 6;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v48);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\reminder.cpp",
            (void *)v9,
            (unsigned int)v18,
            (const char *)v23,
            v25);
          v4 = v9;
        }
        LOBYTE(v50) = 7;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v47);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\reminder.cpp",
          (void *)v7,
          (unsigned int)v17,
          (const char *)v22,
          v25);
        v4 = v7;
      }
      LOBYTE(v50) = 8;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v46);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\reminder.cpp",
        (void *)v5,
        (unsigned int)v16,
        (const char *)v21,
        v25);
      v4 = v5;
    }
    LOBYTE(v50) = 9;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v45);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\reminder.cpp",
      v2,
      (unsigned int)v15,
      (const char *)v20,
      v25);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v49);
  v36 = &PostBootReminderTelemetry::TempProfileWarningActivity::`vftable';
  wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v36);
  wil::details::shared_object<wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PostBootReminderLogger,_TlgReflectorTag_Param0IsProviderType>>::reset(&v44);
  wil::details::shared_buffer::reset(&v43);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v42);
  if ( *(_DWORD *)v40 == 1 )
  {
    *(_DWORD *)v40 = 2;
    v13 = PostBootReminderLogger::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v13 + 1), &v41);
  }
  *(_DWORD *)v40 = 3;
  if ( v38 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v37);
  return v4;
}
