/*
 * XREFs of ?CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ @ 0x101CAE8D
 * Callers:
 *     ?ThreadProc@CAutoplayDialog@@SGKPAX@Z @ 0x101D1830 (-ThreadProc@CAutoplayDialog@@SGKPAX@Z.c)
 *     ?ThreadProcNoContent@CAutoplayDialog@@SGKPAX@Z @ 0x101D1910 (-ThreadProcNoContent@CAutoplayDialog@@SGKPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafeElementListenerCB@@@Z @ 0x101A9EB1 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafe.c)
 *     ?_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AAEJXZ @ 0x101CD26D (-_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AAEJXZ.c)
 *     ?_SetTitle@CAutoPlayHandlerChooser@@AAEXXZ @ 0x101CD94E (-_SetTitle@CAutoPlayHandlerChooser@@AAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 */

int __thiscall CAutoPlayHandlerChooser::CreateChooser(LONG dwNewLong)
{
  int v2; // ecx

  if ( CDUIResourceManager::InitThread(&g_AutoPlayDUILifetimeManager, 65538, 0) >= 0 )
  {
    if ( (int)RegisterPVLBehaviorFactory() >= 0
      && CAutoPlayHandlerChooser::_CreateMessageOnlyWindow(dwNewLong) >= 0
      && CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
           L"main",
           0,
           0,
           0,
           (struct DirectUI::Element **)(dwNewLong + 176)) >= 0
      && CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
           (_DWORD *)(dwNewLong + 148),
           *(_DWORD *)(dwNewLong + 176),
           dwNewLong) >= 0 )
    {
      CAutoPlayHandlerChooser::_SetTitle((CAutoPlayHandlerChooser *)dwNewLong);
      (*(void (__thiscall **)(LONG, _DWORD, _DWORD))(*(_DWORD *)dwNewLong + 104))(dwNewLong, 0, 0);
      StartMessagePump();
      if ( *(_DWORD *)(dwNewLong + 168) )
      {
        v2 = *(_DWORD *)(dwNewLong + 168);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
        {
          WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 14), *((_DWORD *)WPP_GLOBAL_Control + 15));
          v2 = *(_DWORD *)(dwNewLong + 168);
        }
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 20))(*(_DWORD *)(*(_DWORD *)v2 + 20), v2);
      }
    }
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_AutoPlayDUILifetimeManager);
  }
  return 0;
}
