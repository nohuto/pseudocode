/*
 * XREFs of ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8
 * Callers:
 *     ?TakeScreenshot@ClickNote@@UAGJXZ @ 0x10351AB0 (-TakeScreenshot@ClickNote@@UAGJXZ.c)
 *     ?TakeWindowScreenshot@ClickNote@@UAGJPAUHWND__@@@Z @ 0x10352000 (-TakeWindowScreenshot@ClickNote@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_825b026118e21869f72c79766e8cc8a3___ @ 0x10148379 (Windows--Internal--ComTaskPool--QueueTask__lambda_825b026118e21869f72c79766e8cc8a3___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8da636edff4530f3026c4ffb8435e5f___ @ 0x101483D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_c8da636edff4530f3026c4ffb8435e5f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d332cc5fb90b17aba57c42df8dce06df___ @ 0x10148427 (Windows--Internal--ComTaskPool--QueueTask__lambda_d332cc5fb90b17aba57c42df8dce06df___.c)
 *     _lambda_c8da636edff4530f3026c4ffb8435e5f_::_lambda_c8da636edff4530f3026c4ffb8435e5f__0 @ 0x1014851D (_lambda_c8da636edff4530f3026c4ffb8435e5f_--_lambda_c8da636edff4530f3026c4ffb8435e5f__0.c)
 *     _lambda_d332cc5fb90b17aba57c42df8dce06df_::_lambda_d332cc5fb90b17aba57c42df8dce06df_ @ 0x1014855D (_lambda_d332cc5fb90b17aba57c42df8dce06df_--_lambda_d332cc5fb90b17aba57c42df8dce06df_.c)
 *     _lambda_d332cc5fb90b17aba57c42df8dce06df_::__lambda_d332cc5fb90b17aba57c42df8dce06df_ @ 0x101485DC (_lambda_d332cc5fb90b17aba57c42df8dce06df_--__lambda_d332cc5fb90b17aba57c42df8dce06df_.c)
 *     _lambda_c8da636edff4530f3026c4ffb8435e5f_::__lambda_c8da636edff4530f3026c4ffb8435e5f_ @ 0x101485F9 (_lambda_c8da636edff4530f3026c4ffb8435e5f_--__lambda_c8da636edff4530f3026c4ffb8435e5f_.c)
 *     ?Instance@ClickNoteLogging@@KGPAV1@XZ @ 0x10148E53 (-Instance@ClickNoteLogging@@KGPAV1@XZ.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x10273F51 (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 *     ??$OemPackageFamilyNameOverride@AA_NAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QAEXAA_NAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034A1F5 (--$OemPackageFamilyNameOverride@AA_NAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In.c)
 *     ??$OemProtocolOverride@AA_NAAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QAEXAA_NAAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034A255 (--$OemProtocolOverride@AA_NAAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 *     ??$UserOverride@AA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QAEXAA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034A2B5 (--$UserOverride@AA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ??$WindowScreenshot@AA_N@Screenshot@ClickNoteLogTelemetry@@QAEXAA_N@Z @ 0x1034A323 (--$WindowScreenshot@AA_N@Screenshot@ClickNoteLogTelemetry@@QAEXAA_N@Z.c)
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x1034A52E (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para_ea_1034A52E.c)
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1034A56E (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para_ea_1034A56E.c)
 *     ?Destroy@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1034A99D (-Destroy@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 *     ?StartActivity@Screenshot@ClickNoteLogTelemetry@@QAEXXZ @ 0x103514C6 (-StartActivity@Screenshot@ClickNoteLogTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10351543 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?reset@?$shared_object@V?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x103520C3 (-reset@-$shared_object@V-$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z @ 0x103FBAA0 (-TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z.c)
 *     ?GetScreenClipPackageFamilyName@ClickNoteCommon@@SGJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PA_N@Z @ 0x103FD63D (-GetScreenClipPackageFamilyName@ClickNoteCommon@@SGJAAV-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ?GetScreenclipProtocol@ClickNoteCommon@@SGJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PA_N@Z @ 0x103FD68C (-GetScreenclipProtocol@ClickNoteCommon@@SGJAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 *     ?IsScreenclipOverridden@ClickNoteCommon@@SG_NXZ @ 0x103FD72C (-IsScreenclipOverridden@ClickNoteCommon@@SG_NXZ.c)
 */

int __thiscall ClickNote::TakeScreenshotHelper(ClickNote *this, HWND a2, bool a3)
{
  void *v4; // eax
  int ScreenClipPackageFamilyName; // esi
  int v6; // ecx
  void *ScreenclipProtocol; // eax
  int v8; // edx
  RTL_SRWLOCK v9; // eax
  int (__stdcall *v10)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  int v11; // eax
  RTL_SRWLOCK v12; // eax
  int (__stdcall *v13)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  int v14; // eax
  int v15; // eax
  _DWORD *v16; // eax
  int v17; // eax
  _BYTE *v18; // eax
  int v19; // eax
  struct ClickNoteLogging *v20; // eax
  const char *v22; // [esp+0h] [ebp-3C0h]
  const char *v23; // [esp+4h] [ebp-3BCh]
  int v24; // [esp+8h] [ebp-3B8h]
  int v25[3]; // [esp+10h] [ebp-3B0h] BYREF
  HWND v26; // [esp+1Ch] [ebp-3A4h] BYREF
  int v27[3]; // [esp+20h] [ebp-3A0h] BYREF
  char v28; // [esp+2Ch] [ebp-394h]
  int v29[3]; // [esp+30h] [ebp-390h] BYREF
  char v30; // [esp+3Ch] [ebp-384h]
  int v31; // [esp+40h] [ebp-380h]
  int pvData; // [esp+44h] [ebp-37Ch] BYREF
  void *v33; // [esp+48h] [ebp-378h] BYREF
  void *v34; // [esp+4Ch] [ebp-374h] BYREF
  bool v35; // [esp+50h] [ebp-370h] BYREF
  char v36; // [esp+51h] [ebp-36Fh] BYREF
  char v37; // [esp+52h] [ebp-36Eh] BYREF
  char v38; // [esp+53h] [ebp-36Dh] BYREF
  _DWORD v39[57]; // [esp+54h] [ebp-36Ch] BYREF
  _BYTE v40[224]; // [esp+138h] [ebp-288h] BYREF
  _DWORD v41[4]; // [esp+218h] [ebp-1A8h] BYREF
  _DWORD v42[4]; // [esp+228h] [ebp-198h] BYREF
  void **v43; // [esp+238h] [ebp-188h] BYREF
  int v44; // [esp+2F4h] [ebp-CCh] BYREF
  _BYTE v45[12]; // [esp+2F8h] [ebp-C8h] BYREF
  int v46; // [esp+304h] [ebp-BCh]
  int v47; // [esp+310h] [ebp-B0h]
  GUID v48; // [esp+318h] [ebp-A8h] BYREF
  _BYTE v49[104]; // [esp+338h] [ebp-88h] BYREF
  volatile signed __int32 *v50; // [esp+3A0h] [ebp-20h] BYREF
  _BYTE v51[16]; // [esp+3ACh] [ebp-14h] BYREF
  int v52; // [esp+3BCh] [ebp-4h]
  wil::details::in1diag3 *retaddr; // [esp+3C4h] [ebp+4h]

  v31 = 0;
  v34 = a2;
  v26 = a2;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v44,
    (int)"Screenshot",
    (int)this);
  v44 = (int)&ClickNoteLogTelemetry::Screenshot::`vftable';
  ClickNoteLogTelemetry::Screenshot::StartActivity((ClickNoteLogTelemetry::Screenshot *)&v44);
  v52 = 0;
  v35 = a2 != 0;
  ClickNoteLogTelemetry::Screenshot::WindowScreenshot<bool &>(&v44, &v35);
  memset(v25, 0, sizeof(v25));
  LOBYTE(v52) = 1;
  pvData = 0;
  v37 = 0;
  if ( !a3 )
    goto LABEL_6;
  v4 = ClickNote::DoCustomLaunchIfUserOverridden(
         (RTL_SRWLOCK *)this,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\DoubleClickBelowLock",
         0,
         0,
         &v37,
         (LSTATUS (__stdcall *)(HKEY))&pvData,
         v25);
  ScreenClipPackageFamilyName = (int)v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      702,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      v4,
      (unsigned int)v22,
      v23,
      v24);
    goto LABEL_36;
  }
  ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
    &v44,
    &v37,
    &pvData,
    v25);
  if ( !v37 )
  {
LABEL_6:
    v36 = 0;
    memset(v27, 0, sizeof(v27));
    v28 = 0;
    LOBYTE(v52) = 2;
    ScreenclipProtocol = (void *)ClickNoteCommon::GetScreenclipProtocol(v27, &v36);
    ScreenClipPackageFamilyName = (int)ScreenclipProtocol;
    if ( (int)ScreenclipProtocol < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        711,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        ScreenclipProtocol,
        (unsigned int)v22,
        v23,
        v24);
LABEL_33:
      LOBYTE(v52) = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v27);
      goto LABEL_36;
    }
    ClickNoteLogTelemetry::Screenshot::OemProtocolOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
      &v44,
      &v36,
      v27);
    v38 = 0;
    memset(v29, 0, sizeof(v29));
    v30 = 0;
    LOBYTE(v52) = 3;
    ScreenClipPackageFamilyName = ClickNoteCommon::GetScreenClipPackageFamilyName(v29, &v38);
    if ( ScreenClipPackageFamilyName < 0 )
    {
      v8 = 716;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        v8,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (void *)ScreenClipPackageFamilyName,
        (unsigned int)v22,
        v23,
        v24);
      goto LABEL_32;
    }
    ClickNoteLogTelemetry::LongPress::OemPackageFamilyNameOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      &v44,
      &v38,
      v29);
    if ( v36 )
    {
      if ( ClickNoteCommon::IsScreenclipOverridden() )
      {
        v18 = lambda_d332cc5fb90b17aba57c42df8dce06df_::_lambda_d332cc5fb90b17aba57c42df8dce06df_(
                v40,
                (int)v27,
                (int)v29,
                (struct ClickNoteLogTelemetry::Screenshot *)&v44,
                &v38);
        LOBYTE(v52) = 10;
        v19 = Windows::Internal::ComTaskPool::QueueTask__lambda_d332cc5fb90b17aba57c42df8dce06df___(
                *((_DWORD *)this + 20),
                (int)v18);
        LOBYTE(v52) = 3;
        ScreenClipPackageFamilyName = v19;
        lambda_d332cc5fb90b17aba57c42df8dce06df_::__lambda_d332cc5fb90b17aba57c42df8dce06df_((int)v40);
        if ( ScreenClipPackageFamilyName < 0 )
        {
          v8 = 808;
          goto LABEL_31;
        }
      }
      else
      {
        if ( !v38 )
        {
          ScreenClipPackageFamilyName = -2147467259;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x2F8,
            (unsigned int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
            (const char *)0x80004005,
            (int)"If a custom screenclip protocol is specified, and screenshot is enabled, PackageFamilyName must also be specified",
            v22);
LABEL_32:
          LOBYTE(v52) = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v29);
          goto LABEL_33;
        }
        v16 = lambda_c8da636edff4530f3026c4ffb8435e5f_::_lambda_c8da636edff4530f3026c4ffb8435e5f__0(
                v39,
                (int)this,
                (int)v27,
                (int)v29,
                (struct ClickNoteLogTelemetry::Screenshot *)&v44,
                &v26);
        LOBYTE(v52) = 9;
        v17 = Windows::Internal::ComTaskPool::QueueTask__lambda_c8da636edff4530f3026c4ffb8435e5f___(
                *((_DWORD *)this + 20),
                (int)v16);
        LOBYTE(v52) = 3;
        ScreenClipPackageFamilyName = v17;
        lambda_c8da636edff4530f3026c4ffb8435e5f_::__lambda_c8da636edff4530f3026c4ffb8435e5f_((int)v39);
        if ( ScreenClipPackageFamilyName < 0 )
        {
          v8 = 782;
          goto LABEL_31;
        }
      }
    }
    else
    {
      if ( a2 )
      {
        LOBYTE(v52) = 6;
        v12.Ptr = *(PVOID *)this;
        v33 = 0;
        v13 = (int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_DWORD *)v12.Ptr + 4);
        if ( v13 == CWRLObjectWithGITSite::GetSite )
          CWRLObjectWithGITSite::GetSite((RTL_SRWLOCK *)this, &_GUID_00000000_0000_0000_c000_000000000046, &v33);
        else
          ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), ClickNote *, GUID *, void **))v13)(
            v13,
            this,
            &_GUID_00000000_0000_0000_c000_000000000046,
            &v33);
        v31 = 0;
        v52 = 7;
        v14 = CScreenShooter::TakeWindowScreenshot(0, (struct IUnknown *)1, (const unsigned __int16 *)v22, (bool)v23);
        LOBYTE(v52) = 3;
        ScreenClipPackageFamilyName = v14;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v33);
        if ( ScreenClipPackageFamilyName < 0 )
        {
          v8 = 728;
          goto LABEL_31;
        }
      }
      else
      {
        LOBYTE(v52) = 4;
        v9.Ptr = *(PVOID *)this;
        v34 = 0;
        v10 = (int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_DWORD *)v9.Ptr + 4);
        if ( v10 == CWRLObjectWithGITSite::GetSite )
          CWRLObjectWithGITSite::GetSite((RTL_SRWLOCK *)this, &_GUID_00000000_0000_0000_c000_000000000046, &v34);
        else
          ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), ClickNote *, GUID *, void **))v10)(
            v10,
            this,
            &_GUID_00000000_0000_0000_c000_000000000046,
            &v34);
        v31 = 0;
        v52 = 5;
        GetDesktopWindow();
        v11 = CScreenShooter::TakeWindowScreenshot(0, (struct IUnknown *)1, (const unsigned __int16 *)v22, (bool)v23);
        LOBYTE(v52) = 3;
        ScreenClipPackageFamilyName = v11;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v34);
        if ( ScreenClipPackageFamilyName < 0 )
        {
          v8 = 724;
          goto LABEL_31;
        }
      }
      Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        v41,
        v29);
      Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        v42,
        v27);
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v43,
        (int)&v44);
      v43 = &ClickNoteLogTelemetry::Screenshot::`vftable';
      LOBYTE(v52) = 8;
      v15 = Windows::Internal::ComTaskPool::QueueTask__lambda_825b026118e21869f72c79766e8cc8a3___(
              *((_DWORD *)this + 20),
              (int)v41);
      LOBYTE(v52) = 3;
      ScreenClipPackageFamilyName = v15;
      lambda_d332cc5fb90b17aba57c42df8dce06df_::__lambda_d332cc5fb90b17aba57c42df8dce06df_((int)v41);
      if ( ScreenClipPackageFamilyName < 0 )
      {
        v8 = 746;
        goto LABEL_31;
      }
    }
    LOBYTE(v52) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v29);
    LOBYTE(v52) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v27);
    goto LABEL_35;
  }
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v44, v6);
LABEL_35:
  ScreenClipPackageFamilyName = 0;
LABEL_36:
  LOBYTE(v52) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v25);
  v52 = -1;
  v44 = (int)&ClickNoteLogTelemetry::Screenshot::`vftable';
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v44);
  v52 = 11;
  wil::details::shared_object<wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v51);
  LOBYTE(v52) = 13;
  wil::details::shared_buffer::reset(&v50);
  LOBYTE(v52) = 12;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v49);
  if ( v47 == 1 )
  {
    v47 = 2;
    v20 = ClickNoteLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v20 + 1), &v48);
  }
  v47 = 3;
  LOBYTE(v52) = 11;
  if ( v46 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v45);
  return ScreenClipPackageFamilyName;
}
