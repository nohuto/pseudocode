/*
 * XREFs of _IsWTSRegisterSessionNotificationPresent@0 @ 0x10128423
 * Callers:
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10105AB0 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNot.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x1012A720 (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsWTSRegisterSessionNotificationPresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_1043BF20 == 1 )
    return 1;
  if ( dword_1043BF20 == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence(&dword_1000B458, &v2) < 0 )
    return 0;
  result = v2;
  dword_1043BF20 = (v2 == 0) + 1;
  return result;
}
