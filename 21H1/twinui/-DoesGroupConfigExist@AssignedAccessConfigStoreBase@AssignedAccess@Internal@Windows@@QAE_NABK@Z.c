/*
 * XREFs of ?DoesGroupConfigExist@AssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@QAE_NABK@Z @ 0x10116697
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_91726264561cd0b5b59dd5ed400ac933___ @ 0x100F6E8B (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_91726264561cd.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?DoesGroupConfigExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EAE_NXZ @ 0x101166F0 (-DoesGroupConfigExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EAE_NX.c)
 */

bool __thiscall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase::DoesGroupConfigExist(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *this,
        const unsigned int *a2)
{
  bool (__thiscall *v3)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *__hidden); // esi

  if ( *a2 > (*(int (__thiscall **)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *))(*(_DWORD *)this + 12))(this) )
    return 0;
  v3 = *(bool (__thiscall **)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *__hidden))(*(_DWORD *)this + 4);
  if ( v3 == Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesGroupConfigExistInStore )
    return Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesGroupConfigExistInStore(this);
  else
    return v3(this);
}
