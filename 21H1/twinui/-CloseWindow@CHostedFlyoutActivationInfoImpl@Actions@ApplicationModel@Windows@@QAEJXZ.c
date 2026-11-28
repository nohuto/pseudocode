/*
 * XREFs of ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QAEJXZ @ 0x101C23FF
 * Callers:
 *     ?_CompleteAction@CAddAppointmentOperation@@AAEJXZ @ 0x101C608A (-_CompleteAction@CAddAppointmentOperation@@AAEJXZ.c)
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AAEJ_N@Z @ 0x101C60D0 (-_CompleteAction@CRemoveAppointmentOperation@@AAEJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  int v1; // esi
  Microsoft::WRL::AgileRef *v2; // edi
  void *v3; // eax
  void *v5; // [esp+8h] [ebp-4h] BYREF

  v1 = 0;
  v2 = (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 60);
  v5 = 0;
  if ( *((_DWORD *)this + 15) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
    if ( *(_DWORD *)v2 )
    {
      v1 = Microsoft::WRL::AgileRef::InternalResolve(v2, &_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v5);
      v3 = v5;
    }
    else
    {
      v3 = 0;
      v1 = -2147024809;
      v5 = 0;
    }
    if ( v1 >= 0 )
      v1 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 164))(*(_DWORD *)(*(_DWORD *)v3 + 164), v3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  return v1;
}
