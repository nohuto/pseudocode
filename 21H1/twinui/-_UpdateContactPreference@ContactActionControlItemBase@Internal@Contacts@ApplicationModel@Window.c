/*
 * XREFs of ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEXXZ @ 0x10222E37
 * Callers:
 *     _lambda_477adfce6426f1e97986d982739bf91d_::operator() @ 0x1021FFEB (_lambda_477adfce6426f1e97986d982739bf91d_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPAUIActivatedEventArgs@Activation@45@PAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PAUHWND__@@1@Z @ 0x10222927 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this)
{
  void *v2; // esi
  Microsoft::WRL::AgileRef *v3; // edi
  int v4; // eax
  void *v5; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  v3 = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)((char *)this + 40);
  if ( *((_DWORD *)this + 10) )
  {
    v5 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
    if ( *(_DWORD *)v3 )
    {
      v4 = Microsoft::WRL::AgileRef::InternalResolve(v3, &_GUID_31c489ad_a5a3_4fad_910f_2e792339eed5, &v5);
      v2 = v5;
    }
    else
    {
      v5 = 0;
      v4 = -2147024809;
    }
    if ( v4 >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD, char *))(*(_DWORD *)v2 + 28))(
        *(_DWORD *)(*(_DWORD *)v2 + 28),
        v2,
        *((_DWORD *)this + 11),
        (char *)this + 20);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  }
}
