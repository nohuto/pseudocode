/*
 * XREFs of ?_GetCachedMediaCapabilities@CCDBurn@@CGJPBGPAH1@Z @ 0x69A2F6E8
 * Callers:
 *     ?_ValidateDiscWaitForMedia@CCDBurn@@AAEJPAUHWND__@@PAI1@Z @ 0x69A347EF (-_ValidateDiscWaitForMedia@CCDBurn@@AAEJPAUHWND__@@PAI1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDBurn_IsLiveFS@@YGXPBGPAH@Z @ 0x69A28B32 (-CDBurn_IsLiveFS@@YGXPBGPAH@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z @ 0x69A2F742 (-_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z.c)
 */

int __userpurge CCDBurn::_GetCachedMediaCapabilities@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 *a3,
        int *a4,
        int *a5)
{
  int CachedMediaInfo; // esi
  void *v7; // [esp+0h] [ebp-14h]
  unsigned int v8; // [esp+4h] [ebp-10h]
  unsigned __int16 v9[2]; // [esp+Ch] [ebp-8h] BYREF

  CachedMediaInfo = 0;
  if ( a1 )
    CDBurn_IsLiveFS(a2, a1);
  if ( a3 )
  {
    *(_DWORD *)a3 = 0;
    CachedMediaInfo = CCDBurn::_GetCachedMediaInfo(v9, (const unsigned __int16 *)4, v7, v8);
    if ( CachedMediaInfo >= 0 )
      *(_DWORD *)a3 = *(_DWORD *)v9;
  }
  return CachedMediaInfo;
}
