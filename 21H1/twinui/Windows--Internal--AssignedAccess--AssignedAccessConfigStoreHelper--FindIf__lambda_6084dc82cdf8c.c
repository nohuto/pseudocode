/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_6084dc82cdf8cc928c5cd7409544aef8___ @ 0x100F6DDE
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x100F6D21 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F7093 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SG-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F711C (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SG-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F718A (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SG-AV-$unique_ptr@V.c)
 *     ?DoesProfileExist@AssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@QAE_NPBGABK@Z @ 0x10115C39 (-DoesProfileExist@AssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@QAE_NPBGABK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __stdcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_6084dc82cdf8cc928c5cd7409544aef8___(
        int a1,
        unsigned __int16 *a2)
{
  void *v2; // esi
  void *v3; // edi
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase **v4; // ebx
  char v5; // bl
  void *v7; // [esp+Ch] [ebp-1Ch] BYREF
  void *v8; // [esp+10h] [ebp-18h] BYREF
  void *v9; // [esp+14h] [ebp-14h] BYREF
  _DWORD v10[3]; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h] BYREF

  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v9);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(&v8);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v7);
  v2 = v8;
  v3 = v7;
  if ( v9 && v8 && v7 )
  {
    v10[0] = v9;
    v4 = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase **)v10;
    v10[1] = v8;
    v10[2] = v7;
    while ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase::DoesProfileExist(
               *v4,
               a2,
               (const unsigned int *)(a1 + 12)) )
    {
      if ( ++v4 == (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase **)&v11 )
        goto LABEL_7;
    }
    v5 = 1;
  }
  else
  {
LABEL_7:
    v5 = 0;
  }
  if ( v3 )
    operator delete(v3);
  if ( v2 )
    operator delete(v2);
  if ( v9 )
    operator delete(v9);
  return v5;
}
