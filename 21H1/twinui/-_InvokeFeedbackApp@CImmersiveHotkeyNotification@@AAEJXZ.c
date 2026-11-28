/*
 * XREFs of ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BB00
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AAEJAAVCExecuteItem@@PBG@Z @ 0x10281514 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AAEJAAVCExecuteItem@@PBG@Z.c)
 *     ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YGJPBGPAPAG@Z @ 0x103BF9EA (-GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YGJPBGPAPAG@Z.c)
 *     ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YGJPBU_GUID@@PAPAG@Z @ 0x103BFA5B (-GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YGJPBU_GUID@@PAPAG@Z.c)
 *     ??1CExecuteItem@@QAE@XZ @ 0x103D0056 (--1CExecuteItem@@QAE@XZ.c)
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x103D00D9 (-Execute@CExecuteItem@@QAEJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AAEXXZ @ 0x103D07E0 (-_InitMembers@CExecuteItem@@AAEXXZ.c)
 *     ?TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z @ 0x103FBAA0 (-TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_InvokeFeedbackApp(CImmersiveHotkeyNotification *this)
{
  void *ScreenshotInstanceFolder; // esi
  int v3; // edx
  int v4; // edx
  int v5; // edx
  FeedbackApp::NativeUtils *v7; // [esp+0h] [ebp-F0h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-F0h]
  const char *v9; // [esp+4h] [ebp-ECh]
  const char *v10; // [esp+4h] [ebp-ECh]
  unsigned __int16 **v11; // [esp+8h] [ebp-E8h]
  int v12; // [esp+8h] [ebp-E8h]
  LPCWSTR psz[3]; // [esp+10h] [ebp-E0h] BYREF
  char v14; // [esp+1Ch] [ebp-D4h]
  HWND v15; // [esp+20h] [ebp-D0h] BYREF
  int v16; // [esp+24h] [ebp-CCh]
  int v17; // [esp+28h] [ebp-C8h]
  int v18; // [esp+2Ch] [ebp-C4h] BYREF
  int v19; // [esp+30h] [ebp-C0h]
  int v20; // [esp+34h] [ebp-BCh]
  _BYTE v21[4]; // [esp+38h] [ebp-B8h] BYREF
  int v22; // [esp+3Ch] [ebp-B4h]
  CHAR *v23; // [esp+44h] [ebp-ACh]
  LPWSTR v24; // [esp+64h] [ebp-8Ch]
  CHAR pszDst[64]; // [esp+78h] [ebp-78h] BYREF
  int v26; // [esp+B8h] [ebp-38h]
  LPWSTR ppwsz; // [esp+C8h] [ebp-28h] BYREF
  GUID pguid; // [esp+D0h] [ebp-20h] BYREF
  int v29; // [esp+ECh] [ebp-4h]
  int retaddr; // [esp+F4h] [ebp+4h]

  v26 = 0;
  CExecuteItem::_InitMembers((CExecuteItem *)v21);
  v29 = 0;
  ScreenshotInstanceFolder = (void *)CImmersiveHotkeyNotification::_PrepareToInvokeApp(
                                       this,
                                       (struct CExecuteItem *)v21,
                                       L"Microsoft.WindowsFeedbackHub_8wekyb3d8bbwe!App");
  if ( (int)ScreenshotInstanceFolder >= 0 )
  {
    v18 = 0;
    v19 = 0;
    v20 = 0;
    LOBYTE(v29) = 1;
    ScreenshotInstanceFolder = (void *)CoCreateGuid(&pguid);
    if ( (int)ScreenshotInstanceFolder < 0 )
    {
      v3 = 1136;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        ScreenshotInstanceFolder,
        (unsigned int)v7,
        v9,
        (int)v11);
LABEL_22:
      LOBYTE(v29) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
      goto LABEL_23;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
    v19 = -1;
    v20 = -1;
    ScreenshotInstanceFolder = (void *)FeedbackApp::NativeUtils::GetScreenshotInstanceFolder(
                                         v7,
                                         (const struct _GUID *)v9,
                                         v11);
    if ( (int)ScreenshotInstanceFolder < 0 )
    {
      v3 = 1137;
      goto LABEL_6;
    }
    v15 = 0;
    v16 = 0;
    v17 = 0;
    LOBYTE(v29) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
    v16 = -1;
    v17 = -1;
    ScreenshotInstanceFolder = (void *)FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(
                                         v7,
                                         (const unsigned __int16 *)v9,
                                         v11);
    if ( (int)ScreenshotInstanceFolder < 0 )
    {
      v4 = 1141;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        ScreenshotInstanceFolder,
        (unsigned int)v8,
        v10,
        v12);
LABEL_21:
      LOBYTE(v29) = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
      goto LABEL_22;
    }
    GetDesktopWindow();
    ScreenshotInstanceFolder = (void *)CScreenShooter::TakeWindowScreenshot(v15, 0, v8, (bool)v10);
    if ( (int)ScreenshotInstanceFolder < 0 )
    {
      v4 = 1142;
      goto LABEL_11;
    }
    memset(psz, 0, sizeof(psz));
    v14 = 0;
    LOBYTE(v29) = 3;
    ScreenshotInstanceFolder = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                         (int)psz,
                                         (int)L"CONTEXTUIF:?FolderName=%s",
                                         v18);
    if ( (int)ScreenshotInstanceFolder >= 0 )
    {
      SHUnicodeToAnsi(L"open", pszDst, 64);
      v22 |= 0x4000u;
      v23 = pszDst;
      ScreenshotInstanceFolder = (void *)SHStrDupW(psz[0], &ppwsz);
      v24 = ppwsz;
      if ( (int)ScreenshotInstanceFolder >= 0 )
      {
        ScreenshotInstanceFolder = (void *)CExecuteItem::Execute((CExecuteItem *)v21);
        if ( (int)ScreenshotInstanceFolder >= 0 )
        {
          ScreenshotInstanceFolder = 0;
          goto LABEL_20;
        }
        v5 = 1153;
      }
      else
      {
        v5 = 1151;
      }
    }
    else
    {
      v5 = 1148;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      ScreenshotInstanceFolder,
      (unsigned int)v8,
      v10,
      v12);
LABEL_20:
    LOBYTE(v29) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)psz);
    goto LABEL_21;
  }
LABEL_23:
  v29 = -1;
  CExecuteItem::~CExecuteItem((CExecuteItem *)v21);
  return ScreenshotInstanceFolder;
}
