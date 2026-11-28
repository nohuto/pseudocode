/*
 * XREFs of ?Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AAE_NXZ @ 0x100F70ED
 * Callers:
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F7093 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SG-AV-$unique_ptr@V.c)
 * Callees:
 *     _lambda_775edab4ce70b7cac6cbda14a2745ced_::operator() @ 0x10152190 (_lambda_775edab4ce70b7cac6cbda14a2745ced_--operator().c)
 */

bool __thiscall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::Initialize(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *this)
{
  char v1; // bl
  _DWORD v3[2]; // [esp+4h] [ebp-Ch] BYREF
  char v4; // [esp+Fh] [ebp-1h] BYREF

  v3[0] = this;
  v1 = 0;
  v3[1] = &v4;
  v4 = 0;
  if ( lambda_775edab4ce70b7cac6cbda14a2745ced_::operator()(v3) >= 0 )
    return v4 != 0;
  return v1;
}
