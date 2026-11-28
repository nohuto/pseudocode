/*
 * XREFs of ?DismissUI@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QAEJXZ @ 0x101C2644
 * Callers:
 *     ?DismissUI@CReplaceAppointmentOperation@@UAGJXZ @ 0x101C2630 (-DismissUI@CReplaceAppointmentOperation@@UAGJXZ.c)
 *     ?DismissUI@CRemoveAppointmentOperation@@UAGJXZ @ 0x101C26B0 (-DismissUI@CRemoveAppointmentOperation@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::DismissUI(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  int v1; // esi
  Microsoft::WRL::AgileRef *v2; // edi
  void *v3; // eax
  void *v5; // [esp+8h] [ebp-4h] BYREF

  v1 = 0;
  v2 = (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 64);
  v5 = 0;
  if ( *((_DWORD *)this + 16) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
    if ( *(_DWORD *)v2 )
    {
      v1 = Microsoft::WRL::AgileRef::InternalResolve(v2, &_GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a, &v5);
      v3 = v5;
    }
    else
    {
      v3 = 0;
      v1 = -2147024809;
      v5 = 0;
    }
    if ( v1 >= 0 )
      v1 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 24))(*(_DWORD *)(*(_DWORD *)v3 + 24), v3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  return v1;
}
