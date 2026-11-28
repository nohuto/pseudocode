/*
 * XREFs of sub_1800C8A58 @ 0x1800C8A58
 * Callers:
 *     sub_1800C8854 @ 0x1800C8854 (sub_1800C8854.c)
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 */

void __fastcall sub_1800C8A58(LPCRITICAL_SECTION lpCriticalSection)
{
  HANDLE LockSemaphore; // rcx

  LockSemaphore = lpCriticalSection[1].LockSemaphore;
  lpCriticalSection[1].LockSemaphore = 0LL;
  if ( LockSemaphore )
    sub_18005EB70(LockSemaphore);
  DeleteCriticalSection(lpCriticalSection);
}
