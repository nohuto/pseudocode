/*
 * XREFs of ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@XZ @ 0x1800A6D94
 * Callers:
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1800A6EDC (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@A.c)
 * Callees:
 *     RegEnumKeyExA @ 0x180066B50 (RegEnumKeyExA.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ?EnsureRootKey@TipRegistryStorage@details@tip@@AEAA_NXZ @ 0x1800A6B18 (-EnsureRootKey@TipRegistryStorage@details@tip@@AEAA_NXZ.c)
 *     ?Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@@Z @ 0x1800A6BE4 (-Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@ti.c)
 */

__int64 *__fastcall tip::details::TipRegistryStorage::Enumerate(RTL_SRWLOCK *a1, __int64 *a2)
{
  int v4; // esi
  DWORD i; // edx
  unsigned int v6; // eax
  HKEY Ptr; // rcx
  DWORD cchName[4]; // [rsp+40h] [rbp-128h] BYREF
  char String[256]; // [rsp+50h] [rbp-118h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( tip::details::TipRegistryStorage::EnsureRootKey(a1) )
  {
    v4 = 1;
    for ( i = 0; ; i = v4++ )
    {
      Ptr = (HKEY)a1[1].Ptr;
      cchName[0] = 255;
      if ( RegEnumKeyExA(Ptr, i, String, cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      v6 = strtoul(String, 0LL, 0);
      tip::details::TipRegistryStorage::Enumerate(a1, v6, a2);
    }
  }
  return a2;
}
