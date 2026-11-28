/*
 * XREFs of ?PauseTimer@CProgressTimer@@UAGJXZ @ 0x69BBFF30
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CProgressTimer::PauseTimer(CProgressTimer *this)
{
  LARGE_INTEGER PerformanceCount; // [esp+8h] [ebp-Ch] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( ++*((_DWORD *)this + 2216) == 1 )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    *((LARGE_INTEGER *)this + 1109) = PerformanceCount;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return 0;
}
