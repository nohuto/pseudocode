/*
 * XREFs of ?CDBurn_IsBlankDisc@@YGHPBG@Z @ 0x69A28AB3
 * Callers:
 *     _SHELL32_CDBurn_IsBlankDisc2@4 @ 0x69AD4250 (_SHELL32_CDBurn_IsBlankDisc2@4.c)
 *     _SHELL32_CDBurn_IsBlankDisc@4 @ 0x69AD42A0 (_SHELL32_CDBurn_IsBlankDisc@4.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UAEKXZ @ 0x69B56B30 (-GetMTPTContentType@CMtPtLocal@@UAEKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z @ 0x69A2F742 (-_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z.c)
 */

int __cdecl CDBurn_IsBlankDisc()
{
  int v0; // esi
  void *v2; // [esp+0h] [ebp-Ch]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-8h] BYREF

  v0 = 0;
  if ( CCDBurn::_GetCachedMediaInfo(v3, (const unsigned __int16 *)4, v2, *(unsigned int *)v3) >= 0 )
    return *(_DWORD *)v3;
  return v0;
}
