/*
 * XREFs of ?GetSafeSearch@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8690
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?GetSafeSearchSetting@CConnectedSearchShellService@@UAGJPAW4SETTINGS_SAFE_SEARCH_LEVEL@@PAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F86F0 (-GetSafeSearchSetting@CConnectedSearchShellService@@UAGJPAW4SETTINGS_SAFE_SEARCH_LEVEL@@PAW4SETT.c)
 */

int __stdcall CConnectedSearchShellService::GetSafeSearch(CConnectedSearchShellService *this, unsigned __int16 **a2)
{
  int result; // eax
  const unsigned __int16 *const *v3; // ecx
  char *v4; // edi
  __int16 v5; // ax
  int v6; // [esp+8h] [ebp-4h] BYREF

  v6 = 1;
  *a2 = 0;
  result = CConnectedSearchShellService::GetSafeSearchSetting(
             (CConnectedSearchShellService *)((char *)this + 8),
             (enum SETTINGS_SAFE_SEARCH_LEVEL *)&v6,
             0);
  if ( result >= 0 )
  {
    v3 = (&CConnectedSearchShellService::c_pszSafeSearchString)[v6];
    v4 = (char *)v3 + 2;
    do
    {
      v5 = *(_WORD *)v3;
      v3 = (const unsigned __int16 *const *)((char *)v3 + 2);
    }
    while ( v5 );
    return _AllocStringWorker<CTCoAllocPolicy>(
             (unsigned __int16 *)(&CConnectedSearchShellService::c_pszSafeSearchString)[v6],
             ((char *)v3 - v4) >> 1,
             ((char *)v3 - v4) >> 1,
             a2);
  }
  return result;
}
