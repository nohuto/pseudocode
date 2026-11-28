/*
 * XREFs of ?_IsEveryoneSID@CSidResolver@@AAEHPAX@Z @ 0x6996E505
 * Callers:
 *     ?_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z @ 0x6996E3CD (-_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z.c)
 *     ?_IsBuiltinSid@CSidResolver@@AAEHPAX@Z @ 0x6996E4D1 (-_IsBuiltinSid@CSidResolver@@AAEHPAX@Z.c)
 * Callees:
 *     ?_MakeEveryoneSid@CSidResolver@@AAEJXZ @ 0x6996E537 (-_MakeEveryoneSid@CSidResolver@@AAEJXZ.c)
 */

BOOL __thiscall CSidResolver::_IsEveryoneSID(PSID *this, PSID pSid2)
{
  int v3; // edi

  v3 = 0;
  CSidResolver::_MakeEveryoneSid((CSidResolver *)this);
  if ( this[5] )
    return EqualSid(this[5], pSid2);
  return v3;
}
