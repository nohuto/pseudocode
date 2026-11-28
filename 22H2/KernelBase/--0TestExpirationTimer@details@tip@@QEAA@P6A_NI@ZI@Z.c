/*
 * XREFs of ??0TestExpirationTimer@details@tip@@QEAA@P6A_NI@ZI@Z @ 0x1800A5270
 * Callers:
 *     ??$InitGlobalWithStorage@VTestExpirationTimer@details@tip@@P6A_NI@_E@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestExpirationTimer@0tip@@$$QEAP6A_NI@_E@Z @ 0x180098B84 (--$InitGlobalWithStorage@VTestExpirationTimer@details@tip@@P6A_NI@_E@details@wil@@YAXW4WilInitia.c)
 * Callees:
 *     <none>
 */

tip::details::TestExpirationTimer *__fastcall tip::details::TestExpirationTimer::TestExpirationTimer(
        tip::details::TestExpirationTimer *this,
        bool (*a2)(unsigned int))
{
  tip::details::TestExpirationTimer *result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  *(_DWORD *)this = 0;
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 1) = 1800000;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = a2;
  RtlQueryPerformanceFrequency(&PerformanceFrequency);
  result = this;
  *((_QWORD *)this + 5) = PerformanceFrequency.QuadPart / 1000;
  return result;
}
