/*
 * XREFs of _IsNetpDomainJoinLicensingCheckPresent@0 @ 0x6997E8B9
 * Callers:
 *     ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFD070 (-TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x6997D9AF (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsNetpDomainJoinLicensingCheckPresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_69D438D8 == 1 )
    return 1;
  if ( dword_69D438D8 == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence((int)&dword_6980BEF4, (int)&v2) < 0 )
    return 0;
  result = v2;
  dword_69D438D8 = (v2 == 0) + 1;
  return result;
}
