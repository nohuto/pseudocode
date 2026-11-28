/*
 * XREFs of ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QAEXI@Z @ 0x1026701E
 * Callers:
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z @ 0x10266260 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_fe11f55595279a67d09596943d6cf014___ @ 0x103BF3FD (Windows--Internal--AssignedAccess--AssignedAccessConfigurationHelper--FindUserInfoIf__lambda_fe1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::get_at_current(
        int *this,
        unsigned int a2)
{
  int *result; // eax

  result = (int *)this[2];
  if ( *result >= 0 && a2 < this[1] )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 4);
    result = (int *)(*(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)*this + 24))(
                      *(_DWORD *)(*(_DWORD *)*this + 24),
                      *this,
                      a2,
                      this + 4);
    *(_DWORD *)this[2] = result;
  }
  return result;
}
