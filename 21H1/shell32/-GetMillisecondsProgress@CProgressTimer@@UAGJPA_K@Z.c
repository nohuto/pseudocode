/*
 * XREFs of ?GetMillisecondsProgress@CProgressTimer@@UAGJPA_K@Z @ 0x69BBF710
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __alldiv @ 0x699A7F80 (__alldiv.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 */

int __stdcall CProgressTimer::GetMillisecondsProgress(CProgressTimer *this, unsigned __int64 *a2)
{
  LARGE_INTEGER v2; // kr00_8
  bool v3; // cf
  DWORD v4; // edi
  int v5; // ebx
  LARGE_INTEGER PerformanceCount; // [esp+14h] [ebp-Ch] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( *((_DWORD *)this + 2216) )
  {
    v2 = *((LARGE_INTEGER *)this + 1109);
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v2 = PerformanceCount;
  }
  v3 = v2.LowPart < *((_DWORD *)this + 2232);
  v4 = v2.LowPart - *((_DWORD *)this + 2232);
  PerformanceCount.QuadPart = 0LL;
  v5 = v2.HighPart - (v3 + *((_DWORD *)this + 2233));
  QueryPerformanceFrequency(&PerformanceCount);
  *a2 = (__PAIR64__(v5, v4) + (PerformanceCount.QuadPart + 999) / 1000 - 1) / ((PerformanceCount.QuadPart + 999) / 1000);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return 0;
}
