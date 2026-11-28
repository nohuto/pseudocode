/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_91726264561cd0b5b59dd5ed400ac933___ @ 0x100F6E8B
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x100F6D21 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F7093 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SG-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F711C (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SG-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F718A (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SG-AV-$unique_ptr@V.c)
 *     ?DoesGroupConfigExist@AssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@QAE_NABK@Z @ 0x10116697 (-DoesGroupConfigExist@AssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@QAE_NABK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __stdcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_91726264561cd0b5b59dd5ed400ac933___(
        int a1)
{
  void *v1; // esi
  void *v2; // edi
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase **v3; // ebx
  char v4; // bl
  void *v6; // [esp+10h] [ebp-1Ch] BYREF
  void *v7; // [esp+14h] [ebp-18h] BYREF
  void *v8; // [esp+18h] [ebp-14h] BYREF
  _DWORD v9[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v10; // [esp+28h] [ebp-4h] BYREF

  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v8);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(&v7);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v6);
  v1 = v7;
  v2 = v6;
  if ( v8 && v7 && v6 )
  {
    v9[0] = v8;
    v3 = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase **)v9;
    v9[1] = v7;
    v9[2] = v6;
    while ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase::DoesGroupConfigExist(
               *v3,
               (const unsigned int *)(a1 + 12)) )
    {
      if ( ++v3 == (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase **)&v10 )
        goto LABEL_7;
    }
    v4 = 1;
  }
  else
  {
LABEL_7:
    v4 = 0;
  }
  if ( v2 )
    operator delete(v2);
  if ( v1 )
    operator delete(v1);
  if ( v8 )
    operator delete(v8);
  return v4;
}
