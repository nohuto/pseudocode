/*
 * XREFs of ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SGXPAXEEPBG@Z @ 0x101D9A5A
 * Callers:
 *     _lambda_93055f191b27f70812afcbb862e3b722_::operator() @ 0x101D88F2 (_lambda_93055f191b27f70812afcbb862e3b722_--operator().c)
 * Callees:
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Shell_BroadcastDVRComponent_SetMicrophoneCaptureState@AAPAXAAEAAEAAPBG@GameDVRTraceProvider@@SGXAAPAXAAE1AAPBG@Z @ 0x101D77DC (--$Shell_BroadcastDVRComponent_SetMicrophoneCaptureState@AAPAXAAEAAEAAPBG@GameDVRTraceProvider@@.c)
 *     ?PrintType@GameDVR_OutputDebug@@QAEXPBDE@Z @ 0x101DE7A4 (-PrintType@GameDVR_OutputDebug@@QAEXPBDE@Z.c)
 */

void __userpurge GameDVRTraceProvider::BroadcastDVRComponent_SetMicrophoneCaptureState(
        int a1@<edx>,
        int a2@<ecx>,
        void *a3,
        int a4,
        unsigned __int8 a5,
        const unsigned __int16 *a6)
{
  int v6; // ebx
  int v9; // [esp+Ch] [ebp-81Ch] BYREF
  int v10; // [esp+10h] [ebp-818h] BYREF
  int v11; // [esp+14h] [ebp-814h] BYREF
  _BYTE Buffer[2048]; // [esp+18h] [ebp-810h] BYREF
  unsigned __int16 *v13; // [esp+818h] [ebp-10h] BYREF
  unsigned int v14[2]; // [esp+81Ch] [ebp-Ch] BYREF

  v6 = a4;
  v11 = a4;
  v9 = a2;
  v10 = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)Buffer,
    "BroadcastDVRComponent_SetMicrophoneCaptureState");
  StringCchPrintfExW(a1, v13, v14[0], &v13, v14, 0, (const WCHAR *)L"%S=0x%I64x ", "hWnd", (__int64)a2);
  GameDVR_OutputDebug::PrintType((GameDVR_OutputDebug *)Buffer, "fBroadcastMode", a1);
  GameDVR_OutputDebug::PrintType((GameDVR_OutputDebug *)Buffer, "fMicrochoneEnabled", (unsigned __int8)a3);
  StringCchPrintfExW(a1, v13, v14[0], &v13, v14, 0, (const WCHAR *)L"%S=\"%s\" ", "result", v6);
  GameDVR_OutputDebug::OutputString(Buffer, a1);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_SetMicrophoneCaptureState<void * &,unsigned char &,unsigned char &,unsigned short const * &>(
    &v9,
    (char *)&v10,
    (char *)&a3,
    &v11);
}
