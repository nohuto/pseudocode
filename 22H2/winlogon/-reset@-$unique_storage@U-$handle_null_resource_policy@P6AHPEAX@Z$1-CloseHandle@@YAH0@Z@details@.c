/*
 * XREFs of ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x140086B00
 * Callers:
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x140086300 (-HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z.c)
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x14008C814 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     ?IsAdmin@@YA_NPEAX@Z @ 0x14008E360 (-IsAdmin@@YA_NPEAX@Z.c)
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x14008E778 (-IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rbp
  DWORD LastError; // ebx

  v2 = *a1;
  if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    CloseHandle(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
