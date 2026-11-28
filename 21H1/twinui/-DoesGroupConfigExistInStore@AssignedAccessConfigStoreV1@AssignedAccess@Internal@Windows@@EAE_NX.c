/*
 * XREFs of ?DoesGroupConfigExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EAE_NXZ @ 0x101166F0
 * Callers:
 *     ?DoesGroupConfigExist@AssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@QAE_NABK@Z @ 0x10116697 (-DoesGroupConfigExist@AssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@QAE_NABK@Z.c)
 * Callees:
 *     _lambda_1fc907f27805fd50bcff260ee5905035_::operator() @ 0x10151FB4 (_lambda_1fc907f27805fd50bcff260ee5905035_--operator().c)
 */

bool __thiscall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesGroupConfigExistInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this)
{
  char v1; // bl
  _DWORD v3[2]; // [esp+4h] [ebp-Ch] BYREF
  char v4; // [esp+Fh] [ebp-1h] BYREF

  v3[0] = this;
  v1 = 0;
  v3[1] = &v4;
  v4 = 0;
  if ( lambda_1fc907f27805fd50bcff260ee5905035_::operator()(v3) >= 0 )
    return v4 != 0;
  return v1;
}
