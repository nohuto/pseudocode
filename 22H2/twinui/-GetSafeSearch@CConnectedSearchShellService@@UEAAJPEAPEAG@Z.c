/*
 * XREFs of ?GetSafeSearch@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801A6280
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D1B8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801A62F0 (-GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4S.c)
 */

int __fastcall CConnectedSearchShellService::GetSafeSearch(CConnectedSearchShellService *this, unsigned __int16 **a2)
{
  int result; // eax
  __int64 v4; // rdx
  void *v5; // rcx
  unsigned __int64 v6; // r9
  const unsigned __int16 *v7; // r8
  __int64 v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 1;
  *a2 = 0LL;
  result = CConnectedSearchShellService::GetSafeSearchSetting(
             (CConnectedSearchShellService *)((char *)this + 16),
             (enum SETTINGS_SAFE_SEARCH_LEVEL *)&v9,
             0LL);
  if ( result >= 0 )
  {
    v6 = -1LL;
    v7 = (const unsigned __int16 *)(&CConnectedSearchShellService::c_pszSafeSearchString)[v9];
    do
      ++v6;
    while ( v7[v6] );
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v7, v6, v8, (void **)a2);
  }
  return result;
}
