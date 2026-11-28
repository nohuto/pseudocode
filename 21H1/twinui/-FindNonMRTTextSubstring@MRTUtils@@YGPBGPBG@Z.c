/*
 * XREFs of ?FindNonMRTTextSubstring@MRTUtils@@YGPBGPBG@Z @ 0x103FF1C7
 * Callers:
 *     ?Initialize@CAccountWidget@@IAEJPAVCIconCache@@IPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x10366712 (-Initialize@CAccountWidget@@IAEJPAVCIconCache@@IPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PBG333W4tagACCOU.c)
 * Callees:
 *     <none>
 */

const WCHAR *__thiscall MRTUtils::FindNonMRTTextSubstring(const WCHAR *ecx0)
{
  const WCHAR *v1; // esi
  _WORD *v2; // edx
  int v4; // ecx

  v1 = ecx0;
  v2 = ecx0 + 1;
  while ( *ecx0++ )
    ;
  v4 = ecx0 - v2;
  if ( v4 > 12 )
    v4 = 12;
  if ( CompareStringOrdinal(L"ms-resource:", 12, v1, v4, 1) == 2 )
    v1 += 12;
  return v1;
}
