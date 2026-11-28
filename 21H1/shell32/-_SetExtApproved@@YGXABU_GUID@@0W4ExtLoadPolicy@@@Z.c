/*
 * XREFs of ?_SetExtApproved@@YGXABU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x6991CF5F
 * Callers:
 *     ?_ShouldLoadShellExt@@YG?AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z @ 0x6991D07D (-_ShouldLoadShellExt@@YG-AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z.c)
 * Callees:
 *     ?_EnsureExtCache@@YGHXZ @ 0x6991CFD4 (-_EnsureExtCache@@YGHXZ.c)
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1 (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall _SetExtApproved(_DWORD *a1, _DWORD *a2, unsigned __int8 a3)
{
  unsigned __int8 *v5; // ecx
  _DWORD *v6; // esi
  _DWORD Src[8]; // [esp+Ch] [ebp-28h] BYREF

  AcquireSRWLockExclusive(&g_srwExtCache);
  if ( _EnsureExtCache() )
  {
    Src[0] = *a1;
    v6 = a1 + 1;
    Src[1] = *v6++;
    Src[2] = *v6;
    Src[3] = v6[1];
    Src[4] = *a2;
    Src[5] = a2[1];
    Src[6] = a2[2];
    Src[7] = a2[3];
    CByteHashTable::_AddUpdateItem(g_pExtCache, 0, (const unsigned __int8 *)Src, 0x20u, &a3, 4u, v5, 4u);
  }
  ReleaseSRWLockExclusive(&g_srwExtCache);
}
