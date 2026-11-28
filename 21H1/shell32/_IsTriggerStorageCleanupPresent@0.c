/*
 * XREFs of _IsTriggerStorageCleanupPresent@0 @ 0x6998112A
 * Callers:
 *     ??R_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAEXXZ @ 0x6998B2C6 (--R_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAEXXZ.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x6997D9AF (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsTriggerStorageCleanupPresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_69D439CC == 1 )
    return 1;
  if ( dword_69D439CC == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence((int)&dword_6980BF0C, (int)&v2) < 0 )
    return 0;
  result = v2;
  dword_69D439CC = (v2 == 0) + 1;
  return result;
}
