/*
 * XREFs of ?DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EAE_NPBG@Z @ 0x10115CD0
 * Callers:
 *     ?DoesProfileExist@AssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@QAE_NPBGABK@Z @ 0x10115C39 (-DoesProfileExist@AssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@QAE_NPBGABK@Z.c)
 * Callees:
 *     _lambda_6ff22d41e3b908377490b3c0fe02a413_::operator() @ 0x101520D7 (_lambda_6ff22d41e3b908377490b3c0fe02a413_--operator().c)
 */

bool __thiscall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::DoesProfileExistInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *this,
        const unsigned __int16 *a2)
{
  char v2; // bl
  _DWORD v4[3]; // [esp+4h] [ebp-10h] BYREF
  char v5; // [esp+13h] [ebp-1h] BYREF

  v4[0] = this;
  v4[1] = &a2;
  v2 = 0;
  v5 = 0;
  v4[2] = &v5;
  if ( lambda_6ff22d41e3b908377490b3c0fe02a413_::operator()(v4) >= 0 )
    return v5 != 0;
  return v2;
}
