/*
 * XREFs of ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x1803E7DA8
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180256200 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031AA8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z @ 0x1803E7BB8 (-GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(
        FeedbackApp::NativeUtils *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int LatestCaptureIndex; // ebx
  __int64 v6; // rax
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]
  int v11; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  LatestCaptureIndex = FeedbackApp::NativeUtils::GetLatestCaptureIndex(
                         this,
                         (unsigned __int16 *)&v11,
                         (unsigned int *)a3);
  if ( LatestCaptureIndex >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    LatestCaptureIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           (__int64)&v8,
                           (__int64)L"%s\\Capture%03u.png",
                           this,
                           (unsigned int)(v11 + 1),
                           -2LL);
    if ( LatestCaptureIndex >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      v10 = 0LL;
      v9 = 0LL;
      *(_QWORD *)a2 = v6;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)LatestCaptureIndex;
}
