/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65
 * Callers:
 *     ??1CHostedFlow@@UAE@XZ @ 0x101A3ABB (--1CHostedFlow@@UAE@XZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x101A3E46 (-DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z.c)
 *     ??_ECAppListTileRearrangeBehavior@@UAEPAXI@Z @ 0x102AF3C0 (--_ECAppListTileRearrangeBehavior@@UAEPAXI@Z.c)
 *     ?CancelRearrange@CRearrangeBehavior@@MAEXXZ @ 0x102AF550 (-CancelRearrange@CRearrangeBehavior@@MAEXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102AF620 (-CompleteRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 *     ?OnAttach@CRearrangeBehavior@@UAGJPAVElement@DirectUI@@@Z @ 0x102AFBB0 (-OnAttach@CRearrangeBehavior@@UAGJPAVElement@DirectUI@@@Z.c)
 *     ??1SettingsController@@MAE@XZ @ 0x1035EE92 (--1SettingsController@@MAE@XZ.c)
 *     ?_StartTimers@SettingsController@@AAEJXZ @ 0x103602A8 (-_StartTimers@SettingsController@@AAEJXZ.c)
 *     ?_StopTimers@SettingsController@@AAEXXZ @ 0x10360447 (-_StopTimers@SettingsController@@AAEXXZ.c)
 *     ??1AccountsSettingsController@@MAE@XZ @ 0x1036220E (--1AccountsSettingsController@@MAE@XZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AAEJXZ @ 0x10362EC4 (-_StartTimers@AccountsSettingsController@@AAEJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AAEXXZ @ 0x10363063 (-_StopTimers@AccountsSettingsController@@AAEXXZ.c)
 *     ??1ProgressTile@@EAE@XZ @ 0x1037ADCA (--1ProgressTile@@EAE@XZ.c)
 *     ?StartDelayedAction@ProgressTile@@QAEJXZ @ 0x1037B645 (-StartDelayedAction@ProgressTile@@QAEJXZ.c)
 *     ??1FlowUIBase@@UAE@XZ @ 0x1037CFAA (--1FlowUIBase@@UAE@XZ.c)
 *     ??1SharingUI@@EAE@XZ @ 0x1037D04F (--1SharingUI@@EAE@XZ.c)
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z @ 0x1037F918 (-_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z.c)
 *     ??1DevicesUI@@UAE@XZ @ 0x10402250 (--1DevicesUI@@UAE@XZ.c)
 *     ?OnDestroy@DevicesUI@@UAEXXZ @ 0x10402910 (-OnDestroy@DevicesUI@@UAEXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0 (-s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al

  result = 1;
  if ( *(_DWORD *)this )
  {
    result = DeleteHandle(*(_DWORD *)this) != 0;
    *(_DWORD *)this = 0;
  }
  return result;
}
