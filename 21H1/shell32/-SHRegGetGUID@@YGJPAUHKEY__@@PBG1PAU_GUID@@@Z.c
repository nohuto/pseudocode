/*
 * XREFs of ?SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z @ 0x698D3078
 * Callers:
 *     ?CSyncStatusHandler_InitTestIntegrationManager@@YGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z @ 0x698D2FC0 (-CSyncStatusHandler_InitTestIntegrationManager@@YGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z.c)
 *     ?GetKnownFolderTarget@CKnownFoldersFilter@@QAE?AU_GUID@@ABU2@@Z @ 0x69C22E47 (-GetKnownFolderTarget@CKnownFoldersFilter@@QAE-AU_GUID@@ABU2@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __stdcall SHRegGetGUID(HKEY lpValue, CLSID *a2, const unsigned __int16 *a3, struct _GUID *a4)
{
  HRESULT result; // eax
  size_t v5; // [esp-4h] [ebp-68h]
  unsigned __int16 *v6; // [esp+0h] [ebp-64h]
  unsigned int v7; // [esp+4h] [ebp-60h]
  OLECHAR sz[40]; // [esp+10h] [ebp-54h] BYREF

  LODWORD(v5) = 78;
  memset(sz, 0, v5);
  result = SHRegGetStringEx(lpValue, 2u, sz, 39, v6, v7);
  if ( result >= 0 )
    return CLSIDFromString(sz, a2);
  return result;
}
