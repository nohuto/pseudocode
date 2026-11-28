/*
 * XREFs of ?Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z @ 0x100D0AF9
 * Callers:
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x100BE900 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SGJPAUISettingsFlowController@@PAPAV0@@Z @ 0x1011BFC3 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SGJPAUISettingsFlowControlle.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SGJPAUISplashScreenUI@@PAPAV0@@Z @ 0x103A5BB6 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SGJPAUISplashScreenUI@@PAPAV0@@Z.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SGJPAUISettingsCollection@@PAPAV0@@Z @ 0x10401482 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SGJPAUISettingsCollection@@PAPAV.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SGJPAUISettingsProvider@@PAPAV0@@Z @ 0x10401510 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SGJPAUISettingsProvider@@PAPAV0@@Z.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SGJPAUIUnknown@@PAPAV0@@Z @ 0x104071FC (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SGJPAUIUnknown@@PAPAV0@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CGJXZ @ 0x100D0B36 (-s_Retrieve@GlobalInterfaceTable@@CGJXZ.c)
 */

int __userpurge GlobalInterfaceTable::Marshal@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IUnknown *a3,
        const struct _GUID *a4,
        unsigned int *a5)
{
  int result; // eax

  a3->__vftable = 0;
  result = GlobalInterfaceTable::s_Retrieve();
  if ( result >= 0 )
    return ((int (__thiscall *)(HRESULT (__cdecl *)(IGlobalInterfaceTable *__hidden, IUnknown *, const IID *, DWORD *), struct IGlobalInterfaceTable *, int, int, struct IUnknown *))GlobalInterfaceTable::s_pGlobalInterfaceTable->RegisterInterfaceInGlobal)(
             GlobalInterfaceTable::s_pGlobalInterfaceTable->RegisterInterfaceInGlobal,
             GlobalInterfaceTable::s_pGlobalInterfaceTable,
             a2,
             a1,
             a3);
  return result;
}
