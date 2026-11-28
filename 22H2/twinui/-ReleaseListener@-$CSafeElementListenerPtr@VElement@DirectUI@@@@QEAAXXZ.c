/*
 * XREFs of ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18000DC84
 * Callers:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18000DBE4 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x1800134C0 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x18013C96C (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x180167F1C (--1CAutoPlayHandlerChooser@@UEAA@XZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802925F8 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x180395738 (--1CSharableItemSelectorFlyout@@MEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener(__int64 a1)
{
  int v1; // eax
  DirectUI::Element *v3; // rcx

  v1 = *(_DWORD *)(a1 + 24);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( v1 == 2 )
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  else
  {
    v3 = *(DirectUI::Element **)(a1 + 8);
    if ( v3 )
    {
      DirectUI::Element::RemoveListener(v3, (struct DirectUI::IElementListener *)a1);
      if ( *(_QWORD *)(a1 + 8) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
  }
}
