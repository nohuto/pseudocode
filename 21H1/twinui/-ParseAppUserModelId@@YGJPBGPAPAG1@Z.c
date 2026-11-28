/*
 * XREFs of ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@PBG11W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAUICoreWindowFactory@Core@UI@Windows@@PAK@Z @ 0x100B10D6 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A64A (-ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AAEXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PAUIAssocHandler@@@Z @ 0x1028AF28 (-_OnClose@CImmersiveOpenWithUI@@AAEXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z @ 0x1032C562 (-PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AAEJPBG@Z @ 0x1035CE1E (-_ScheduleSync@CNotificationsSettingProvider@@AAEJPBG@Z.c)
 *     _lambda_9ea7363d7e09daaff2b56c62e4464096_::operator() @ 0x103C7DA9 (_lambda_9ea7363d7e09daaff2b56c62e4464096_--operator().c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AAEJPBG@Z @ 0x103C9C78 (-_BindAppDetailsWorker@CTransportControlsManager@@AAEJPBG@Z.c)
 *     ?_GetModernAppDetails@CTransportControlsManager@@AAEJPBGPAPAG1@Z @ 0x103CA827 (-_GetModernAppDetails@CTransportControlsManager@@AAEJPBGPAPAG1@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YGJPBGKPAPAUIStream@@@Z @ 0x103CBAEF (-Mtc_GetAppLogoImageStream@@YGJPBGKPAPAUIStream@@@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z @ 0x103D31C3 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3C99 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YGJPBGPAW4ORIENTATION_PREFERENCE@@@Z @ 0x103E4C09 (-GetManifestedOrientationPreference@CallerIdentity@@YGJPBGPAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IAEJPAPAG0PAEPBGPAUIPropertyStore@@2E@Z @ 0x103E7536 (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IAEJPAPAG0PAEPBGPAUIPropertyStore@@2E@Z.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QAE@PBG@Z @ 0x103ED2FC (--0CSplashScreenConfiguration@SplashScreen@@QAE@PBG@Z.c)
 * Callees:
 *     ?ParseAppUserModelId@@YGJPBGPAGI1I@Z @ 0x100B4160 (-ParseAppUserModelId@@YGJPBGPAGI1I@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __userpurge ParseAppUserModelId@<eax>(
        LPVOID *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  int v6; // eax
  int v7; // edi
  unsigned int v8; // kr00_4
  unsigned int v9; // kr04_4
  unsigned __int16 *v11; // [esp+0h] [ebp-118h]
  unsigned int v12; // [esp+4h] [ebp-114h]
  unsigned __int16 v13[66]; // [esp+Ch] [ebp-10Ch] BYREF
  unsigned __int16 v14[66]; // [esp+90h] [ebp-88h] BYREF

  if ( a1 )
    *a1 = 0;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  v6 = ParseAppUserModelId(a2, v13, 0x41u, v11, v12);
  v7 = v6;
  if ( a1 && v6 >= 0 )
  {
    v8 = wcslen(v14);
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v14, v8, v8, a1);
  }
  if ( a3 )
  {
    if ( v7 >= 0 )
    {
      v9 = wcslen(v13);
      v7 = _AllocStringWorker<CTCoAllocPolicy>(v13, v9, v9, a3);
      if ( v7 < 0 )
      {
        if ( a1 )
        {
          CoTaskMemFree(*a1);
          *a1 = 0;
        }
      }
    }
  }
  return v7;
}
