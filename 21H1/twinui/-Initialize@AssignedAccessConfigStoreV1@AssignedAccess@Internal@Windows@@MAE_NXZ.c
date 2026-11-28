/*
 * XREFs of ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MAE_NXZ @ 0x100F7200
 * Callers:
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F711C (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SG-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F718A (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SG-AV-$unique_ptr@V.c)
 * Callees:
 *     _lambda_63db7912c4a56424c63744ad63e30d55_::operator() @ 0x10152071 (_lambda_63db7912c4a56424c63744ad63e30d55_--operator().c)
 */

bool __thiscall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::Initialize(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this)
{
  char v1; // bl
  char v3; // [esp+7h] [ebp-9h] BYREF
  _DWORD v4[2]; // [esp+8h] [ebp-8h] BYREF

  v4[0] = this;
  v1 = 0;
  v4[1] = &v3;
  v3 = 0;
  if ( lambda_63db7912c4a56424c63744ad63e30d55_::operator()(v4) >= 0 )
    return v3 != 0;
  return v1;
}
