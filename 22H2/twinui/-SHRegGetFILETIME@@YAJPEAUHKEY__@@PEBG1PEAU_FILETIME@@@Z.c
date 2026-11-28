/*
 * XREFs of ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180180238
 * Callers:
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x1800257A0 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803C10D4 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803C26C4 (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall SHRegGetFILETIME(HKEY a1, const WCHAR *a2, const WCHAR *a3, struct _FILETIME *a4)
{
  int result; // eax
  bool v6; // sf
  DWORD v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+54h] [rbp+Ch]

  v8 = HIDWORD(a1);
  v7 = 8;
  result = RegGetValueW(HKEY_CURRENT_USER, a2, a3, 8u, 0LL, a4, &v7);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( v6 )
    goto LABEL_7;
  if ( v7 != 8 )
    result = -2147467259;
  if ( result < 0 )
LABEL_7:
    *a4 = 0LL;
  return result;
}
