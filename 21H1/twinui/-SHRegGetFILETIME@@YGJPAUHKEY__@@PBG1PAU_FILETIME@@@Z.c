/*
 * XREFs of ?SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z @ 0x101DCDA7
 * Callers:
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z @ 0x100F5784 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A193F (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A2B1F (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __userpurge SHRegGetFILETIME@<eax>(
        const WCHAR *a1@<edx>,
        const WCHAR *lpValue,
        unsigned __int16 *pvData,
        const unsigned __int16 *a4,
        struct _FILETIME *a5)
{
  int result; // eax
  bool v6; // sf
  DWORD pcbData; // [esp+8h] [ebp-4h] BYREF

  pcbData = 8;
  result = RegGetValueW(HKEY_CURRENT_USER, a1, lpValue, 8u, 0, pvData, &pcbData);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( v6 )
    goto LABEL_7;
  if ( pcbData != 8 )
    result = -2147467259;
  if ( result < 0 )
  {
LABEL_7:
    *(_DWORD *)pvData = 0;
    *((_DWORD *)pvData + 1) = 0;
  }
  return result;
}
