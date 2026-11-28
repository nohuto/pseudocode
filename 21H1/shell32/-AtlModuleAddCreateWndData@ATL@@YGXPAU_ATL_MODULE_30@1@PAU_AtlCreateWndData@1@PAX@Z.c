/*
 * XREFs of ?AtlModuleAddCreateWndData@ATL@@YGXPAU_ATL_MODULE_30@1@PAU_AtlCreateWndData@1@PAX@Z @ 0x69C7E424
 * Callers:
 *     ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QAEPAUHWND__@@PAU3@AAUtagRECT@@PBGKKIGPAX@Z @ 0x69C7EC31 (-Create@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QAEPAUHWND__@@PAU.c)
 * Callees:
 *     <none>
 */

void __userpurge ATL::AtlModuleAddCreateWndData(
        _DWORD *a1@<edx>,
        struct ATL::_ATL_MODULE_30 *a2,
        struct ATL::_AtlCreateWndData *a3,
        void *a4)
{
  if ( !a1 || !a2 )
  {
    RaiseException(0xC0000005, 1u, 0, 0);
    JUMPOUT(0x69C7E47B);
  }
  *a1 = a2;
  a1[1] = GetCurrentThreadId();
  EnterCriticalSection((LPCRITICAL_SECTION)&Buf1.SpinCount);
  a1[2] = HIDWORD(stru_69D4538C.SpinCount);
  HIDWORD(stru_69D4538C.SpinCount) = a1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&Buf1.SpinCount);
}
