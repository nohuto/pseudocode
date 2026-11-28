/*
 * XREFs of ?DoesProfileExist@AssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@QAE_NPBGABK@Z @ 0x10115C39
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_6084dc82cdf8cc928c5cd7409544aef8___ @ 0x100F6DDE (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_6084dc82cdf8c.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EAE_NPBG@Z @ 0x10115C90 (-DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EAE_NPBG@Z.c)
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EAE_NPBG@Z @ 0x10115CD0 (-DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EAE_NPBG@Z.c)
 */

bool __thiscall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase::DoesProfileExist(
        bool (__thiscall ***this)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *__hidden this, const unsigned __int16 *),
        unsigned __int16 *a2,
        const unsigned int *a3)
{
  bool (__thiscall *v4)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *__hidden, const unsigned __int16 *); // esi

  if ( *a3 > ((int (__thiscall *)(bool (__thiscall ***)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *__hidden, const unsigned __int16 *)))(*this)[3])(this) )
    return 0;
  v4 = **this;
  if ( v4 == Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesProfileExistInStore )
    return Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesProfileExistInStore(
             (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *)this,
             a2);
  if ( v4 == Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::DoesProfileExistInStore )
    return Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::DoesProfileExistInStore(
             (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)this,
             a2);
  return v4((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *)this, a2);
}
