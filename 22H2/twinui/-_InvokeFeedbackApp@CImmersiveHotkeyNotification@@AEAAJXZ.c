/*
 * XREFs of ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802542B0
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800B1800 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031718 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x18025B598 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x1803E6238 (-GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z @ 0x1803E62E8 (-GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803FB528 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803FB588 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1803FBF14 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z @ 0x18043423C (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeFeedbackApp(CImmersiveHotkeyNotification *this)
{
  HRESULT v2; // ebx
  HRESULT ScreenshotInstanceFolder; // eax
  __int64 v4; // rdx
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  int NextAvailableScreenshotName; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  struct _GUID v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h]
  LPCWSTR psz[3]; // [rsp+50h] [rbp-B0h] BYREF
  char v19; // [rsp+68h] [rbp-98h]
  __int64 v20; // [rsp+70h] [rbp-90h]
  GUID pguid; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v22[4]; // [rsp+90h] [rbp-70h] BYREF
  int v23; // [rsp+94h] [rbp-6Ch]
  CHAR *v24; // [rsp+A0h] [rbp-60h]
  LPWSTR v25; // [rsp+D8h] [rbp-28h]
  CHAR pszDst[64]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v27; // [rsp+138h] [rbp+38h]
  LPWSTR ppwsz; // [rsp+158h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v20 = -2LL;
  v27 = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v22);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         (struct CExecuteItem *)v22,
         L"Microsoft.WindowsFeedbackHub_8wekyb3d8bbwe!App");
  if ( v2 >= 0 )
  {
    *(_QWORD *)&v13.Data1 = 0LL;
    *(_QWORD *)v13.Data4 = 0LL;
    v14 = 0LL;
    ScreenshotInstanceFolder = CoCreateGuid(&pguid);
    v2 = ScreenshotInstanceFolder;
    if ( ScreenshotInstanceFolder < 0 )
    {
      v4 = 1261LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)ScreenshotInstanceFolder);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      goto LABEL_24;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    *(_QWORD *)v13.Data4 = -1LL;
    v14 = -1LL;
    ScreenshotInstanceFolder = FeedbackApp::NativeUtils::GetScreenshotInstanceFolder(
                                 (FeedbackApp::NativeUtils *)&pguid,
                                 &v13,
                                 v5);
    v2 = ScreenshotInstanceFolder;
    if ( ScreenshotInstanceFolder < 0 )
    {
      v4 = 1262LL;
      goto LABEL_6;
    }
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    NextAvailableScreenshotName = FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(
                                    *(FeedbackApp::NativeUtils **)&v13.Data1,
                                    (const unsigned __int16 *)&v15,
                                    v6);
    v2 = NextAvailableScreenshotName;
    if ( NextAvailableScreenshotName < 0 )
    {
      v8 = 1266LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)NextAvailableScreenshotName);
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      goto LABEL_23;
    }
    NextAvailableScreenshotName = CScreenShooter::TakeSystemScreenshot(0LL, v15, 0);
    v2 = NextAvailableScreenshotName;
    if ( NextAvailableScreenshotName < 0 )
    {
      v8 = 1267LL;
      goto LABEL_11;
    }
    memset(psz, 0, sizeof(psz));
    v19 = 0;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)psz,
           (__int64)L"CONTEXTUIF:?FolderName=%s",
           *(_QWORD *)&v13.Data1);
    v2 = v9;
    if ( v9 >= 0 )
    {
      SHUnicodeToAnsi(L"open", pszDst, 64);
      v24 = pszDst;
      v23 |= 0x4000u;
      v2 = SHStrDupW(psz[0], &ppwsz);
      v25 = ppwsz;
      if ( v2 < 0 )
      {
        v11 = (unsigned int)v2;
        v10 = 1276LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)v11);
LABEL_21:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)psz);
        goto LABEL_22;
      }
      v9 = CExecuteItem::Execute((CExecuteItem *)v22);
      v2 = v9;
      if ( v9 >= 0 )
      {
        v2 = 0;
        goto LABEL_21;
      }
      v10 = 1278LL;
    }
    else
    {
      v10 = 1273LL;
    }
    v11 = (unsigned int)v9;
    goto LABEL_19;
  }
LABEL_24:
  CExecuteItem::~CExecuteItem((CExecuteItem *)v22);
  return (unsigned int)v2;
}
