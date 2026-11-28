/*
 * XREFs of ?GetMillisecondsActualElapsed@CProgressTimer@@UAGJPA_K@Z @ 0x69BBF650
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __alldiv @ 0x699A7F80 (__alldiv.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 */

int __stdcall CProgressTimer::GetMillisecondsActualElapsed(CProgressTimer *this, unsigned __int64 *a2)
{
  LONGLONG v2; // kr00_8
  LARGE_INTEGER Frequency; // [esp+14h] [ebp-14h] BYREF
  LARGE_INTEGER PerformanceCount; // [esp+1Ch] [ebp-Ch] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  v2 = PerformanceCount.QuadPart - *((_QWORD *)this + 1116);
  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  *a2 = (v2 + (Frequency.QuadPart + 999) / 1000 - 1) / (unsigned __int64)((Frequency.QuadPart + 999) / 1000);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return 0;
}
