/*
 * XREFs of ?_IsHomeGroupSID@CSidResolver@@AAEHPAX@Z @ 0x69AD866E
 * Callers:
 *     ?_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z @ 0x6996E3CD (-_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z.c)
 * Callees:
 *     ?GetPreferredHomeGroupSID@@YGJPAPAX@Z @ 0x69CEC993 (-GetPreferredHomeGroupSID@@YGJPAPAX@Z.c)
 */

BOOL __userpurge CSidResolver::_IsHomeGroupSID@<eax>(CSidResolver *this@<ecx>, void **a2@<esi>, PSID pSid1)
{
  void **v3; // esi
  void *v4; // eax

  v3 = (void **)((char *)this + 28);
  v4 = (void *)*((_DWORD *)this + 7);
  if ( v4 == (void *)-1 )
  {
    GetPreferredHomeGroupSID(a2);
    v4 = *v3;
  }
  return v4 && EqualSid(pSid1, v4);
}
