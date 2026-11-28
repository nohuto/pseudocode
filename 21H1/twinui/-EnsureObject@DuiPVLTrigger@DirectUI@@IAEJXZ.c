/*
 * XREFs of ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C
 * Callers:
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0H_NPAK@Z @ 0x101BCC13 (-TriggerMove@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0H_NPAK@Z.c)
 *     ?_HideElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x101BCD33 (-_HideElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z @ 0x101CC48B (-TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z.c)
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0HPAK@Z @ 0x102B7A11 (-TriggerMove@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0HPAK@Z.c)
 *     ?TriggerReposition@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@UtagPOINT@@_NPAK@Z @ 0x102B7A45 (-TriggerReposition@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@UtagPOINT@@_NPAK@Z.c)
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@0PAVElement@2@UtagPOINT@@HPAK@Z @ 0x1035F90D (-TriggerContentTransition@DuiPVLTrigger@DirectUI@@QAEJPAV-$DynamicArray@PAVElement@DirectUI@@$0A.c)
 *     ?TriggerEntrance@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@PAV?$DynamicArray@UtagPOINT@@$0A@@2@PAK@Z @ 0x1035F949 (-TriggerEntrance@DuiPVLTrigger@DirectUI@@QAEJPAV-$DynamicArray@PAVElement@DirectUI@@$0A@@2@PAV-$.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IPAK@Z @ 0x1035F978 (-TriggerFade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IPAK@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0PAK@Z @ 0x1037973D (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0PAK@Z.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0_N111PAK@Z @ 0x1037976D (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0_N111PAK@Z.c)
 *     ?TriggerExpand@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0HPAK@Z @ 0x1037B6E0 (-TriggerExpand@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0HPAK@Z.c)
 *     ?TriggerAdd@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0IHPAK@Z @ 0x10406B63 (-TriggerAdd@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0IHPAK@Z.c)
 *     ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@PAVElement@2@PAV?$DynamicArray@I$0A@@2@HPAK@Z @ 0x10406B97 (-TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QAEJPAV-$DynamicArray@PAVElement@DirectUI@@$0A@@.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@_NPAK@Z @ 0x10406BCD (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QAEJPAV-$DynamicArray@PAVElement@DirectUI@@$0.c)
 * Callees:
 *     <none>
 */

int __thiscall DirectUI::DuiPVLTrigger::EnsureObject(void **this)
{
  if ( *this )
    return 0;
  else
    return DuiCreateObject(
             &_GUID_7627b482_f285_41e7_996d_368ed0052602,
             &_GUID_0372c617_aeb1_4bcc_8703_dad13e0c7d8a,
             this);
}
