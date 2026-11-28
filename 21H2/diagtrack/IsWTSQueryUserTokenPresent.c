/*
 * XREFs of IsWTSQueryUserTokenPresent @ 0x18014BB50
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x180146718 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801802BC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18014D220 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWTSQueryUserTokenPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803936C8 == 1 )
    return 1;
  if ( dword_1803936C8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803936C8 = 2 - (v1 != 0);
  return result;
}
