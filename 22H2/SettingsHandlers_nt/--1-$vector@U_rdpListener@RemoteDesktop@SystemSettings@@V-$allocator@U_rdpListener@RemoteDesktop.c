/*
 * XREFs of ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1801B5F28
 * Callers:
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x1801AF2A8 (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x1801AF360 (-IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x1801AF6A0 (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B293C (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 *     ?get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801B2CA0 (-get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts_::_1_::dtor$0 @ 0x18023F99E (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--GetRDPPorts_--_1_--dtor$0.c)
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled_::_1_::dtor$0 @ 0x18023F9EC (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--IsRDPEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath_::_1_::dtor$0 @ 0x18023FA4F (_SystemSettings--RemoteDesktopHandlers--RetrieveRdpListenerRegistryPath_--_1_--dtor$0.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::get_IsEnabled_::_1_::dtor$1 @ 0x18023FAB7 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--get_IsEnabled_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(
        __int64 a1)
{
  char *v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // r8
  unsigned __int64 v5; // rdx
  char *v6; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    v3 = 72 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 72LL);
    if ( v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v5 = v3 + 39;
      v6 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v6 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v5);
        __debugbreak();
        JUMPOUT(0x1801B5FABLL);
      }
      v2 = v4;
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
