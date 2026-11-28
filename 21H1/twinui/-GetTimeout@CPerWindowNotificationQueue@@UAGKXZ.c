/*
 * XREFs of ?GetTimeout@CPerWindowNotificationQueue@@UAGKXZ @ 0x100AEDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CPerWindowNotificationQueue::GetTimeout(CPerWindowNotificationQueue *this)
{
  return *((_DWORD *)this + 12);
}
