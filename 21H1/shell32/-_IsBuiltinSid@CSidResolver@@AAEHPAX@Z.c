/*
 * XREFs of ?_IsBuiltinSid@CSidResolver@@AAEHPAX@Z @ 0x6996E4D1
 * Callers:
 *     ?_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z @ 0x6996E3CD (-_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z.c)
 * Callees:
 *     ?_IsEveryoneSID@CSidResolver@@AAEHPAX@Z @ 0x6996E505 (-_IsEveryoneSID@CSidResolver@@AAEHPAX@Z.c)
 */

int __thiscall CSidResolver::_IsBuiltinSid(CSidResolver *this, PSID pSid)
{
  WELL_KNOWN_SID_TYPE v2; // esi

  if ( CSidResolver::_IsEveryoneSID(this, pSid) )
    return 0;
  v2 = WinNullSid;
  while ( !IsWellKnownSid(pSid, v2) )
  {
    if ( (unsigned int)++v2 >= WinWriteRestrictedCodeSid )
      return 0;
  }
  return 1;
}
