/*
 * XREFs of ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YGJPBGPAPAG@Z @ 0x103BF9EA
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BB00 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YGJPBGPAI@Z @ 0x103BF848 (-GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YGJPBGPAI@Z.c)
 */

int __fastcall FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(int a1, _DWORD *a2)
{
  int LatestCaptureIndex; // esi
  int v5; // eax
  int v7; // [esp+14h] [ebp-1Ch] BYREF
  int v8; // [esp+18h] [ebp-18h]
  int v9; // [esp+1Ch] [ebp-14h]
  unsigned int v10[3]; // [esp+20h] [ebp-10h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  *a2 = 0;
  LatestCaptureIndex = FeedbackApp::NativeUtils::GetLatestCaptureIndex(a1, v10);
  if ( LatestCaptureIndex >= 0 )
  {
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v11 = 0;
    LatestCaptureIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           (int)&v7,
                           (int)L"%s\\Capture%03u.png",
                           a1,
                           v10[0] + 1);
    if ( LatestCaptureIndex >= 0 )
    {
      v5 = v7;
      v7 = 0;
      v9 = 0;
      v8 = 0;
      *a2 = v5;
    }
    v11 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  }
  return LatestCaptureIndex;
}
