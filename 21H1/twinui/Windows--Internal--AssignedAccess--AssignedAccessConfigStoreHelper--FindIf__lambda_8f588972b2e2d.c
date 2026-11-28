/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_8f588972b2e2d0a79e9bdb16e24eef44___ @ 0x10151D77
 * Callers:
 *     ?IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QAE_NXZ @ 0x10151ED0 (-IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QAE_.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F7093 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SG-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F711C (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SG-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SG?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x100F718A (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SG-AV-$unique_ptr@V.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __stdcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_8f588972b2e2d0a79e9bdb16e24eef44___(
        int a1)
{
  int *v1; // esi
  void *v2; // edi
  int *v3; // eax
  char v4; // bl
  void *v6; // [esp+10h] [ebp-1Ch] BYREF
  int *v7; // [esp+14h] [ebp-18h] BYREF
  void *v8; // [esp+18h] [ebp-14h] BYREF
  _DWORD v9[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v10; // [esp+28h] [ebp-4h] BYREF

  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v6);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(&v7);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v8);
  v1 = v7;
  v2 = v8;
  if ( v6 && v7 && v8 )
  {
    v9[0] = v6;
    v3 = v9;
    v9[1] = v7;
    v9[2] = v8;
    v7 = v9;
    while ( 1 )
    {
      v8 = (void *)*v3;
      if ( *(_DWORD *)(a1 + 12) <= (unsigned int)(*(int (__thiscall **)(void *))(*(_DWORD *)v8 + 12))(v8) )
      {
        if ( (*(unsigned __int8 (__thiscall **)(void *))(*(_DWORD *)v8 + 8))(v8) )
          break;
      }
      v3 = v7 + 1;
      v7 = v3;
      if ( v3 == &v10 )
        goto LABEL_8;
    }
    v4 = 1;
  }
  else
  {
LABEL_8:
    v4 = 0;
  }
  if ( v2 )
    operator delete(v2);
  if ( v1 )
    operator delete(v1);
  if ( v6 )
    operator delete(v6);
  return v4;
}
