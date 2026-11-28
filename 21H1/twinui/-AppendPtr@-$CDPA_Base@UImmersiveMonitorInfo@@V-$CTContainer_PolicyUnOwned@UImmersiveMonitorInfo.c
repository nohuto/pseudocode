/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QAEJPAUImmersiveMonitorInfo@@PAH@Z @ 0x10124A8B
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z @ 0x100CE620 (-_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x1011F220 (_DPA_InsertPtr@12.c)
 */

int __thiscall CDPA_Base<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>::AppendPtr(
        HDPA *this,
        void *p,
        int a3)
{
  if ( DPA_InsertPtr(*this, 0x7FFFFFFF, p) == -1 )
    return -2147024882;
  else
    return 0;
}
