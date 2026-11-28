/*
 * XREFs of ?SetBalloonRetry@CUserNotification@@UAGJKKI@Z @ 0x69B92620
 * Callers:
 *     ?SetBalloonRetry@CUserNotification@@W3AGJKKI@Z @ 0x699AEC70 (-SetBalloonRetry@CUserNotification@@W3AGJKKI@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CUserNotification::SetBalloonRetry(
        CUserNotification *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  if ( a2 != -1 )
    *((_DWORD *)this + 5) = a2;
  if ( a3 != -1 )
    *((_DWORD *)this + 6) = a3;
  *((_DWORD *)this + 7) = a4;
  return 0;
}
