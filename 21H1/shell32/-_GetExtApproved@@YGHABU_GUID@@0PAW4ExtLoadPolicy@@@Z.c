/*
 * XREFs of ?_GetExtApproved@@YGHABU_GUID@@0PAW4ExtLoadPolicy@@@Z @ 0x6991D16C
 * Callers:
 *     ?_ShouldLoadShellExt@@YG?AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z @ 0x6991D07D (-_ShouldLoadShellExt@@YG-AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z.c)
 * Callees:
 *     ?_IsExtCacheValid@@YGHXZ @ 0x6991D1F3 (-_IsExtCacheValid@@YGHXZ.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x69957612 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge _GetExtApproved@<eax>(
        _DWORD *a1@<edx>,
        _DWORD *a2@<ecx>,
        struct _GUID *a3,
        const struct _GUID *a4,
        enum ExtLoadPolicy *a5)
{
  int *v7; // ecx
  BOOL v8; // esi
  _DWORD v10[8]; // [esp+14h] [ebp-28h] BYREF

  a3->Data1 = 0;
  AcquireSRWLockShared(&g_srwExtCache);
  v10[0] = *a2++;
  v10[1] = *a2++;
  v10[2] = *a2;
  v10[3] = a2[1];
  v10[4] = *a1;
  v10[5] = a1[1];
  v10[6] = a1[2];
  v10[7] = a1[3];
  v8 = 0;
  if ( _IsExtCacheValid() )
    v8 = CByteHashTable::_GetValue(g_pExtCache, (const unsigned __int8 *)v10, 0x20u, 0, v7, (unsigned __int8 *)a3, 4) >= 0;
  ReleaseSRWLockShared(&g_srwExtCache);
  return v8;
}
