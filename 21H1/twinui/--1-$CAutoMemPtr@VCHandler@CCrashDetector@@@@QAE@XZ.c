/*
 * XREFs of ??1?$CAutoMemPtr@VCHandler@CCrashDetector@@@@QAE@XZ @ 0x101B734D
 * Callers:
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AAEJPAXPAVCHandler@1@@Z @ 0x101BB8CC (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AAEJPAXPAVCHandler@1@@Z.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AAEJPAUHWND__@@PAVCHandler@1@@Z @ 0x10321A3B (-_StartMonitoringThreadOfWindow@CCrashDetector@@AAEJPAUHWND__@@PAVCHandler@1@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CAutoMemPtr<CCrashDetector::CHandler>::~CAutoMemPtr<CCrashDetector::CHandler>(_DWORD *this)
{
  int (__thiscall ***v1)(_DWORD, int); // edi
  int result; // eax

  v1 = (int (__thiscall ***)(_DWORD, int))*this;
  *this = 0;
  if ( v1 )
    return (**v1)(v1, 1);
  return result;
}
