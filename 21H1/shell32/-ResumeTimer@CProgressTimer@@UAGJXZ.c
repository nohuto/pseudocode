/*
 * XREFs of ?ResumeTimer@CProgressTimer@@UAGJXZ @ 0x69BC01C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CProgressTimer::ResumeTimer(CProgressTimer *this)
{
  LONGLONG v2; // kr00_8
  LARGE_INTEGER PerformanceCount; // [esp+8h] [ebp-Ch] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( (*((_DWORD *)this + 2216))-- == 1 )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v2 = PerformanceCount.QuadPart - *((_QWORD *)this + 1109);
    *((_QWORD *)this + 1110) += v2;
    *((_QWORD *)this + 1116) += v2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return 0;
}
