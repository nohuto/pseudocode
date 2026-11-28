/*
 * XREFs of IsCurrentUserAssignedAccessMultiApp @ 0x180221F18
 * Callers:
 *     ?IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ @ 0x1800B1558 (-IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ.c)
 * Callees:
 *     GetSidStringFromToken @ 0x1802219A8 (GetSidStringFromToken.c)
 *     GetAssignedAccessTypeForUser @ 0x180221AFC (GetAssignedAccessTypeForUser.c)
 */

__int64 IsCurrentUserAssignedAccessMultiApp()
{
  unsigned int v0; // ebx
  int AssignedAccessTypeForUser; // eax
  int v2; // ecx
  unsigned int v3; // edi
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0;
  memset(hMem, 0, 24);
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, (LPWSTR *)hMem) >= 0 )
  {
    AssignedAccessTypeForUser = GetAssignedAccessTypeForUser((unsigned __int16 *)hMem[0], 0, &v6);
    v2 = 0;
    v3 = 0;
    if ( AssignedAccessTypeForUser >= 0 )
      v2 = v6;
    LOBYTE(v3) = v2 == 2;
    if ( hMem[0] )
      LocalFree(hMem[0]);
    return v3;
  }
  else if ( hMem[0] )
  {
    LocalFree(hMem[0]);
  }
  return v0;
}
