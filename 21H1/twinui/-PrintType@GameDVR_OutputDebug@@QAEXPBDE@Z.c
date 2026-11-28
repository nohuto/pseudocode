/*
 * XREFs of ?PrintType@GameDVR_OutputDebug@@QAEXPBDE@Z @ 0x101DE7A4
 * Callers:
 *     ?BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SGXPAXEEPBG@Z @ 0x101D9973 (-BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SGXPAXEEPBG@Z.c)
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SGXPAXEEPBG@Z @ 0x101D9A5A (-BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SGXPAXEEPBG@Z.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 */

void __userpurge GameDVR_OutputDebug::PrintType(
        GameDVR_OutputDebug *this@<ecx>,
        int a2@<edi>,
        const char *a3,
        unsigned __int8 a4)
{
  const wchar_t *v4; // edx

  v4 = L"%S=true ";
  if ( !a4 )
    v4 = L"%S=false ";
  StringCchPrintfExW(
    a2,
    *((unsigned __int16 **)this + 512),
    *((_DWORD *)this + 513),
    (unsigned __int16 **)this + 512,
    (unsigned int *)this + 513,
    0,
    (const WCHAR *)v4,
    a3);
}
