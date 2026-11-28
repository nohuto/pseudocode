/*
 * XREFs of _Init_thread_abort @ 0x180114BC0
 * Callers:
 *     sub_180128189 @ 0x180128189 (sub_180128189.c)
 *     sub_1801290C1 @ 0x1801290C1 (sub_1801290C1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_1807014F8);
  *a1 = 0;
  LeaveCriticalSection(&stru_1807014F8);
  return Init_thread_notify();
}
