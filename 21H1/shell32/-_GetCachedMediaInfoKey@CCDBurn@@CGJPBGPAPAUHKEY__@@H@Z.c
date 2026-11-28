/*
 * XREFs of ?_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z @ 0x69A2F797
 * Callers:
 *     ?CDBurn_SetMasteredBurn@@YGXHPBG@Z @ 0x69A28FB6 (-CDBurn_SetMasteredBurn@@YGXHPBG@Z.c)
 *     ?GetSpace@CCDBurn@@UAGJPA_K0@Z @ 0x69A29E90 (-GetSpace@CCDBurn@@UAGJPA_K0@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z @ 0x69A2F742 (-_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z.c)
 *     ?_GetExistingPrepareDiscInfo@CCDBurn@@CGHPBGPAGKPAH@Z @ 0x69A303B6 (-_GetExistingPrepareDiscInfo@CCDBurn@@CGHPBGPAGKPAH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z @ 0x69A30918 (-_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CGXPBGPAH1@Z @ 0x69A31856 (-_IsMediaValidForBurning@CCDBurn@@CGXPBGPAH1@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z @ 0x69A33A8E (-_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCachedMediaInfoKeyPath@CCDBurn@@CGJPBGPAGK@Z @ 0x69A2F834 (-_GetCachedMediaInfoKeyPath@CCDBurn@@CGJPBGPAGK@Z.c)
 */

int __userpurge CCDBurn::_GetCachedMediaInfoKey@<eax>(
        HKEY *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        HKEY *a4,
        int a5)
{
  signed int CachedMediaInfoKeyPath; // ecx
  LSTATUS v7; // eax
  bool v8; // sf
  unsigned __int16 *v10; // [esp+0h] [ebp-214h]
  HKEY phkResult; // [esp+4h] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+8h] [ebp-20Ch] BYREF

  CachedMediaInfoKeyPath = CCDBurn::_GetCachedMediaInfoKeyPath(a2, v10, (unsigned int)phkResult);
  if ( CachedMediaInfoKeyPath >= 0 )
  {
    if ( a3 )
      v7 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0, 0, 0x2001Fu, 0, &phkResult, 0);
    else
      v7 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &phkResult);
    CachedMediaInfoKeyPath = v7;
    v8 = v7 < 0;
    if ( v7 > 0 )
    {
      CachedMediaInfoKeyPath = (unsigned __int16)v7 | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      *a1 = phkResult;
  }
  return CachedMediaInfoKeyPath;
}
