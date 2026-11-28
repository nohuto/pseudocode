/*
 * XREFs of sub_1803F5090 @ 0x1803F5090
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803F5090(__int64 a1)
{
  LONGLONG v3; // rax
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-18h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  if ( (*(_DWORD *)(a1 + 8888))-- == 1 )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v3 = PerformanceCount.QuadPart - *(_QWORD *)(a1 + 8896);
    *(_QWORD *)(a1 + 8904) += v3;
    *(_QWORD *)(a1 + 8952) += v3;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return 0LL;
}
