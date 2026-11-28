/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x101EBB82
 * Callers:
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x101EA244 (--0Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ?ControlGained@CompactOverlayPositioner@@UAGXPAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PAUIUnknown@@PAUIPresentationRequestedArgs@@@Z @ 0x101EAC00 (-ControlGained@CompactOverlayPositioner@@UAGXPAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PAUIUnkno.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z @ 0x101EB29E (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z.c)
 *     ?ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z @ 0x101EB457 (-ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x101EB939 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplic.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AAEJPAUIObjectArray@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x101EC018 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AAEJPAUIObjectArray@@AAV-$vector@UVi.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AAE_NABUCRect@Geometry@@PAUISnappedWindow@@1@Z @ 0x103874A6 (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AAE_NABUCRect@Geometry@@PAUISnappedWindow@@1@Z.c)
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@PAPAUIObjectCollection@@@Z @ 0x1038861E (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV-$CCoSimpleArray@V-$ComPtr@UISnapp.c)
 *     ?RuntimeClassInitialize@ApplicationViewFilteredCollection@@QAEJPAUIApplicationViewCollection@@PAUIApplicationViewVisibilityDebouncedNotificationService@@PAUIObjectCollection@@@Z @ 0x1038E114 (-RuntimeClassInitialize@ApplicationViewFilteredCollection@@QAEJPAUIApplicationViewCollection@@PA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(
        _DWORD *this)
{
  int *v2; // esi
  int v3; // edi
  void *result; // eax
  int *v5; // ecx
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h]
  void *retaddr; // [esp+14h] [ebp+4h]

  v2 = this + 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 1);
  while ( 1 )
  {
    v5 = (int *)this[2];
    result = (void *)*this;
    if ( *this >= (unsigned int)v5[1] )
      break;
    v3 = *v5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
    result = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)v3 + 16))(
                       *(_DWORD *)(*(_DWORD *)v3 + 16),
                       v3,
                       *this,
                       &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                       this + 1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h",
      result,
      v6,
      v7,
      v8);
    ++*this;
    v2 = this + 1;
  }
  return result;
}
