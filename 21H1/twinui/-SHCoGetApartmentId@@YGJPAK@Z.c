/*
 * XREFs of ?SHCoGetApartmentId@@YGJPAK@Z @ 0x100A9DF6
 * Callers:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QAEJXZ @ 0x10104A43 (-InitApartmentId@CObjectWithThreadUseDetection@@QAEJXZ.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SGJPAUISettingsFlowController@@PAPAV0@@Z @ 0x1011BFC3 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SGJPAUISettingsFlowControlle.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QAEJABU_GUID@@PAPAX@Z @ 0x1035D363 (-AutoQueryInterface@CAgileObjectContainer@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SGJPAUISplashScreenUI@@PAPAV0@@Z @ 0x103A5BB6 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SGJPAUISplashScreenUI@@PAPAV0@@Z.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SGJPAUISettingsCollection@@PAPAV0@@Z @ 0x10401482 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SGJPAUISettingsCollection@@PAPAV.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SGJPAUISettingsProvider@@PAPAV0@@Z @ 0x10401510 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SGJPAUISettingsProvider@@PAPAV0@@Z.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SGJPAUIUnknown@@PAPAV0@@Z @ 0x104071FC (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SGJPAUIUnknown@@PAPAV0@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall SHCoGetApartmentId(DWORD *this)
{
  HRESULT ApartmentType; // edi
  APTTYPEQUALIFIER pAptQualifier; // [esp+8h] [ebp-8h] BYREF
  APTTYPE pAptType; // [esp+Ch] [ebp-4h] BYREF

  *this = 0;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  if ( ApartmentType >= 0 )
  {
    if ( pAptType )
    {
      if ( pAptType == APTTYPE_MTA )
      {
        *this = 0;
        return ApartmentType;
      }
      if ( pAptType == APTTYPE_NA )
      {
        *this = -1;
        return ApartmentType;
      }
      if ( pAptType != APTTYPE_MAINSTA )
        return ApartmentType;
    }
    *this = GetCurrentThreadId();
  }
  return ApartmentType;
}
