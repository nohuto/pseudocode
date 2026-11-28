/*
 * XREFs of IsCamGetCandidateUserSessionIdsPresent @ 0x180229358
 * Callers:
 *     ?GetOtherUsersCount@@YAIPEA_N00@Z @ 0x180158410 (-GetOtherUsersCount@@YAIPEA_N00@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18022B2E0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCamGetCandidateUserSessionIdsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180345970 == 1 )
    return 1;
  if ( dword_180345970 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"Z\\", &v1) < 0 )
    return 0;
  result = v1;
  dword_180345970 = 2 - (v1 != 0);
  return result;
}
