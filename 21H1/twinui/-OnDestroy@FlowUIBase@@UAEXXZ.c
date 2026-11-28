/*
 * XREFs of ?OnDestroy@FlowUIBase@@UAEXXZ @ 0x103783C0
 * Callers:
 *     ?OnDestroy@SharingUI@@UAEXXZ @ 0x1037DBE0 (-OnDestroy@SharingUI@@UAEXXZ.c)
 *     ?OnDestroy@DevicesUI@@UAEXXZ @ 0x10402910 (-OnDestroy@DevicesUI@@UAEXXZ.c)
 *     ?OnDestroy@DeviceHierarchy@@UAEXXZ @ 0x10405740 (-OnDestroy@DeviceHierarchy@@UAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?Shutdown@CRunningShareSink@@QAEXXZ @ 0x1037970F (-Shutdown@CRunningShareSink@@QAEXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 */

void __thiscall FlowUIBase::OnDestroy(FlowUIBase *this)
{
  PVOID *v2; // eax
  DirectUI::Element *v3; // ecx
  DirectUI::Element *v4; // ecx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      10,
      (int)WPP_12322ab774f73d0db76a30000e031099_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 46) )
  {
    if ( v2 != &WPP_GLOBAL_Control && ((_BYTE)v2[27] & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
      WPP_SF_(11, (int)WPP_12322ab774f73d0db76a30000e031099_Traceguids, (int)v2[24], (int)v2[25]);
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 36) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 36) + 16),
      *((_DWORD *)this + 36),
      *((_DWORD *)this + 47));
    CRunningShareSink::Shutdown(*((CRunningShareSink **)this + 46));
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 46);
  }
  v3 = (DirectUI::Element *)*((_DWORD *)this + 57);
  if ( v3 )
  {
    *((_DWORD *)this + 57) = 0;
    DirectUI::Element::Destroy(v3, 1);
  }
  v4 = (DirectUI::Element *)*((_DWORD *)this + 58);
  if ( v4 )
  {
    *((_DWORD *)this + 58) = 0;
    DirectUI::Element::Destroy(v4, 1);
  }
  DirectUI::Element::OnDestroy(this);
  CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager);
  FreeSharableItemDescriptor((LPVOID *)this + 42);
}
