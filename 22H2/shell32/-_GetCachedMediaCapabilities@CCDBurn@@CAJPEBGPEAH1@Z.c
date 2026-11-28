/*
 * XREFs of ?_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z @ 0x1801F2AB8
 * Callers:
 *     ?_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z @ 0x1801F9A6C (-_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x1801E9FF0 (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x1801F2B2C (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 */

__int64 __fastcall CCDBurn::_GetCachedMediaCapabilities(const unsigned __int16 *a1, int *a2, int *a3)
{
  int CachedMediaInfo; // edi
  int v7; // [rsp+20h] [rbp-28h] BYREF

  CachedMediaInfo = 0;
  if ( a2 )
    CDBurn_IsLiveFS(a1, a2);
  if ( a3 )
  {
    *a3 = 0;
    CachedMediaInfo = CCDBurn::_GetCachedMediaInfo(a1, L"IsImapiDataBurnSupported", &v7, 4u);
    if ( CachedMediaInfo >= 0 )
      *a3 = v7;
  }
  return (unsigned int)CachedMediaInfo;
}
