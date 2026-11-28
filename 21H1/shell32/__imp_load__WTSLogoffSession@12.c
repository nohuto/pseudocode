/*
 * XREFs of __imp_load__WTSLogoffSession@12 @ 0x6997F0DA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__WTSLogoffSession(int a1, int a2, int a3, int a4, int a5)
{
  return _tailMerge_wtsapi32_dll((int)&WTSLogoffSession, a2, a1);
}
