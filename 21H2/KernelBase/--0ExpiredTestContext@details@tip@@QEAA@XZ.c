/*
 * XREFs of ??0ExpiredTestContext@details@tip@@QEAA@XZ @ 0x1800A4EF4
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AC27C (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?TestExpirationTimerCallback@details@tip@@YA_NI@Z @ 0x1800ADED0 (-TestExpirationTimerCallback@details@tip@@YA_NI@Z.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x1800AEEB8 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTI.c)
 * Callees:
 *     <none>
 */

tip::details::ExpiredTestContext *__fastcall tip::details::ExpiredTestContext::ExpiredTestContext(
        tip::details::ExpiredTestContext *this)
{
  tip::details::ExpiredTestContext *result; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 7) = 0;
  PerformanceCounter.QuadPart = 0LL;
  *((_DWORD *)this + 4) = 14400000;
  *((_DWORD *)this + 5) = 86400000;
  *((_DWORD *)this + 6) = 604800000;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  PerformanceFrequency.QuadPart = 0LL;
  *(LARGE_INTEGER *)this = PerformanceCounter;
  RtlQueryPerformanceFrequency(&PerformanceFrequency);
  result = this;
  *((_QWORD *)this + 1) = PerformanceFrequency.QuadPart / 1000;
  return result;
}
