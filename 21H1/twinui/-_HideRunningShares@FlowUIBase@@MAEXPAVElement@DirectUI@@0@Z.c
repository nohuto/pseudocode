/*
 * XREFs of ?_HideRunningShares@FlowUIBase@@MAEXPAVElement@DirectUI@@0@Z @ 0x10379A60
 * Callers:
 *     ?_HideRunningShares@DeviceHierarchy@@EAEXPAVElement@DirectUI@@0@Z @ 0x10405BB0 (-_HideRunningShares@DeviceHierarchy@@EAEXPAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A (-FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z @ 0x10379E45 (-_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z.c)
 */

void __userpurge FlowUIBase::_HideRunningShares(
        FlowUIBase *this@<ecx>,
        double a2@<st0>,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4)
{
  struct DirectUI::Element *v5; // [esp+0h] [ebp-20h]
  unsigned int *v6; // [esp+4h] [ebp-1Ch]
  _BYTE v7[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Share_RunningSharesToView,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  FireContentTransition(a3, a4, a2, 0, v5, v6);
  *((_BYTE *)this + 200) = 0;
  FlowUIBase::_SetFocusOnFirstItem(this, a3);
}
