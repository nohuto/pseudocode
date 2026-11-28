/*
 * XREFs of ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x1400062D8
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002F70 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014530 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140005110 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     GetAssignedAccessTypeForUser @ 0x1400063E0 (GetAssignedAccessTypeForUser.c)
 *     GetSidStringFromToken @ 0x140006E98 (GetSidStringFromToken.c)
 */

__int64 __fastcall GetAssignedAccessType(void *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  unsigned int v4; // edi
  int v5; // esi
  int AssignedAccessTypeForUser; // eax
  int v7; // ecx
  int v8; // edi
  HLOCAL hMem; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  int v13; // [rsp+68h] [rbp+28h] BYREF

  CoInitializeEx(0LL, 0);
  v2 = 0;
  hMem = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (int)GetSidStringFromToken(a1, (LPWSTR *)&hMem) < 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&hMem);
LABEL_7:
    hMem = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    if ( (int)GetSidStringFromToken(a1, (LPWSTR *)&hMem) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&hMem);
    }
    else
    {
      AssignedAccessTypeForUser = GetAssignedAccessTypeForUser(hMem, 0LL, &v13);
      v7 = 0;
      v8 = 0;
      if ( AssignedAccessTypeForUser >= 0 )
        v7 = v13;
      LOBYTE(v8) = v7 == 2;
      if ( hMem )
        LocalFree(hMem);
      v2 = v8;
    }
    v4 = 2 * v2;
    goto LABEL_14;
  }
  v4 = 1;
  LOBYTE(v3) = 1;
  v5 = 0;
  if ( (int)GetAssignedAccessTypeForUser(hMem, v3, &v13) >= 0 )
    v5 = v13;
  if ( hMem )
    LocalFree(hMem);
  if ( v5 != 1 )
    goto LABEL_7;
LABEL_14:
  CoUninitialize();
  return v4;
}
