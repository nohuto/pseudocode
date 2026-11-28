/*
 * XREFs of ?IsGlobalProfileConfiguredInStore@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@EAE_NXZ @ 0x101522E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1905f387dbcf3194dc77924d41c33f7d_::operator() @ 0x10151EFE (_lambda_1905f387dbcf3194dc77924d41c33f7d_--operator().c)
 */

bool __thiscall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::IsGlobalProfileConfiguredInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2 *this)
{
  char v1; // bl
  _BYTE *v3[2]; // [esp+4h] [ebp-Ch] BYREF
  char v4; // [esp+Fh] [ebp-1h] BYREF

  v3[0] = this;
  v1 = 0;
  v3[1] = &v4;
  v4 = 0;
  if ( lambda_1905f387dbcf3194dc77924d41c33f7d_::operator()(v3) >= 0 )
    return v4 != 0;
  return v1;
}
