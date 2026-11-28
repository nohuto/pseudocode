/*
 * XREFs of ??0CAgileObjectContainer@@IAE@PAUIUnknown@@K@Z @ 0x1011C075
 * Callers:
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SGJPAUISettingsFlowController@@PAPAV0@@Z @ 0x1011BFC3 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SGJPAUISettingsFlowControlle.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SGJPAUISplashScreenUI@@PAPAV0@@Z @ 0x103A5BB6 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SGJPAUISplashScreenUI@@PAPAV0@@Z.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SGJPAUISettingsCollection@@PAPAV0@@Z @ 0x10401482 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SGJPAUISettingsCollection@@PAPAV.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SGJPAUISettingsProvider@@PAPAV0@@Z @ 0x10401510 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SGJPAUISettingsProvider@@PAPAV0@@Z.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SGJPAUIUnknown@@PAPAV0@@Z @ 0x104071FC (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SGJPAUIUnknown@@PAPAV0@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?IsStandardProxy@@YG_NPAUIUnknown@@@Z @ 0x1035D4AA (-IsStandardProxy@@YG_NPAUIUnknown@@@Z.c)
 */

CAgileObjectContainer *__thiscall CAgileObjectContainer::CAgileObjectContainer(
        CAgileObjectContainer *this,
        struct IUnknown *a2,
        unsigned int a3)
{
  struct IUnknown *v5; // [esp+0h] [ebp-24h]
  APTTYPEQUALIFIER pAptQualifier; // [esp+10h] [ebp-14h] BYREF
  APTTYPE pAptType[4]; // [esp+14h] [ebp-10h] BYREF

  *(_DWORD *)this = 1;
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 2) = 0;
  pAptType[3] = APTTYPE_CURRENT;
  *((_DWORD *)this + 3) = a3;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  if ( CoGetApartmentType(pAptType, &pAptQualifier) >= 0
    && (pAptType[0] == APTTYPE_STA || pAptType[0] == APTTYPE_MAINSTA)
    && g_pfnGetThreadRef
    && pAptQualifier != APTTYPEQUALIFIER_APPLICATION_STA
    && IsStandardProxy(v5) )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 5);
    ((void (__stdcall *)(struct IUnknown **))g_pfnGetThreadRef)((struct IUnknown **)this + 5);
  }
  return this;
}
