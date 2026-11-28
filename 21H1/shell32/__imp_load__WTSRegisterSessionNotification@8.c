/*
 * XREFs of __imp_load__WTSRegisterSessionNotification@8 @ 0x6997F0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__WTSRegisterSessionNotification(int a1, int a2, int a3, int a4)
{
  return _tailMerge_wtsapi32_dll((int)&WTSRegisterSessionNotification, a2, a1);
}
