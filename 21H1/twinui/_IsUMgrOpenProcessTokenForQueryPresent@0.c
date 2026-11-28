/*
 * XREFs of _IsUMgrOpenProcessTokenForQueryPresent@0 @ 0x101284CF
 * Callers:
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YGJKPAPAG@Z @ 0x1024C5A7 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YGJKPAPAG@Z.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x1012A720 (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsUMgrOpenProcessTokenForQueryPresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_1043BF2C == 1 )
    return 1;
  if ( dword_1043BF2C == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence(&dword_1000B460, &v2) < 0 )
    return 0;
  result = v2;
  dword_1043BF2C = (v2 == 0) + 1;
  return result;
}
