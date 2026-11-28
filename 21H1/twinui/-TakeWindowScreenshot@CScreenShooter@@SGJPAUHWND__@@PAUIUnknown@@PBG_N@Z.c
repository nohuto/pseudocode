/*
 * XREFs of ?TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z @ 0x103FBAA0
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BB00 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x10280BB0 (-_InvokeScreenshot@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8 (-TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cba3c12f3df230b03701cb2795a4fd7c___ @ 0x103F8BF1 (Windows--Internal--ComTaskPool--QueueTask__lambda_cba3c12f3df230b03701cb2795a4fd7c___.c)
 *     ?_IsCapturable@CScreenShooter@@CG_NPAUHWND__@@PAUIUnknown@@@Z @ 0x103FBED5 (-_IsCapturable@CScreenShooter@@CG_NPAUHWND__@@PAUIUnknown@@@Z.c)
 *     ?_PutOnClipboard@CScreenShooter@@CGJPAUHBITMAP__@@@Z @ 0x103FC08C (-_PutOnClipboard@CScreenShooter@@CGJPAUHBITMAP__@@@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CGJXZ @ 0x103FC346 (-_ShowProtectedContentMessage@CScreenShooter@@CGJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CGJPAUHWND__@@PAPAUHBITMAP__@@@Z @ 0x103FC5C6 (-_TakeScreenshot@CScreenShooter@@CGJPAUHWND__@@PAPAUHBITMAP__@@@Z.c)
 */

int __stdcall CScreenShooter::TakeWindowScreenshot(
        unsigned __int16 *a1,
        struct IUnknown *a2,
        const unsigned __int16 *a3,
        bool a4)
{
  int v4; // edi
  int v5; // ecx
  HWND v7; // [esp+0h] [ebp-38h]
  HWND v8; // [esp+0h] [ebp-38h]
  HBITMAP v9; // [esp+0h] [ebp-38h]
  struct IUnknown *v10; // [esp+4h] [ebp-34h]
  HBITMAP *v11; // [esp+4h] [ebp-34h]
  int v12[3]; // [esp+14h] [ebp-24h] BYREF
  char v13; // [esp+20h] [ebp-18h]
  int v14; // [esp+24h] [ebp-14h] BYREF
  _DWORD v15[4]; // [esp+28h] [ebp-10h] BYREF

  v4 = 0;
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0) )
  {
    if ( CScreenShooter::_IsCapturable(v7, v10) )
    {
      v4 = CScreenShooter::_TakeScreenshot(v8, v11);
      if ( v4 >= 0 )
      {
        if ( (_BYTE)a2 )
          CScreenShooter::_PutOnClipboard(v9);
        memset(v12, 0, sizeof(v12));
        v13 = 0;
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v12,
               a1,
               0xFFFFFFFF);
        if ( v4 >= 0 )
        {
          v14 = 0;
          Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            v15,
            v12);
          v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_cba3c12f3df230b03701cb2795a4fd7c___(v5, &v14);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
      }
    }
    else
    {
      return CScreenShooter::_ShowProtectedContentMessage();
    }
  }
  return v4;
}
