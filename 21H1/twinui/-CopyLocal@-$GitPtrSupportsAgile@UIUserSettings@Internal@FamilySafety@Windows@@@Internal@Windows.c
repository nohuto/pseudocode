/*
 * XREFs of ?CopyLocal@?$GitPtrSupportsAgile@UIUserSettings@Internal@FamilySafety@Windows@@@Internal@Windows@@QAEJABU_GUID@@PAPAX@Z @ 0x10212252
 * Callers:
 *     ?_GetFamilySafetyLevel@CSettingsManager@@AAE?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ @ 0x102135EF (-_GetFamilySafetyLevel@CSettingsManager@@AAE-AW4SearchRestriction@Internal@FamilySafety@Windows@.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall Windows::Internal::GitPtrSupportsAgile<Windows::FamilySafety::Internal::IUserSettings>::CopyLocal(
        Microsoft::WRL::AgileRef *this,
        int a2,
        void **a3)
{
  if ( *(_DWORD *)this )
    return Microsoft::WRL::AgileRef::InternalResolve(this, &_GUID_f49db551_2e53_4a90_8896_0122e803ac77, a3);
  *a3 = 0;
  return -2147024809;
}
