/*
 * XREFs of ?SHIsCurrentAccountDomainUser@@YG_NXZ @ 0x69AD7EC3
 * Callers:
 *     ?_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z @ 0x6996E3CD (-_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z @ 0x6995B5C6 (--$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z.c)
 *     ?SHIsAccountDomainUser@@YG_NPBG@Z @ 0x69AD7E7A (-SHIsAccountDomainUser@@YG_NPBG@Z.c)
 *     _SHTranslateSIDToName@8 @ 0x69CEC293 (_SHTranslateSIDToName@8.c)
 */

bool __usercall SHIsCurrentAccountDomainUser@<al>(int a1@<edi>)
{
  bool v1; // bl
  HLOCAL v2; // edi
  int v3; // esi
  HLOCAL hMem; // [esp+4h] [ebp-8h] BYREF
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  v1 = 0;
  pv = 0;
  if ( SHQueryToken<_TOKEN_USER>(0, a1, 0, &hMem) >= 0 )
  {
    v2 = hMem;
    v3 = SHTranslateSIDToName(*(_DWORD *)hMem, &pv);
    LocalFree(v2);
    if ( v3 >= 0 )
    {
      v1 = SHIsAccountDomainUser((const WCHAR *)pv);
      CoTaskMemFree(pv);
    }
  }
  return v1;
}
