/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCCrashDetector@@@std@@EAEXXZ @ 0x101F0990
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?StopMonitoring@CCrashDetector@@QAEXXZ @ 0x101BB115 (-StopMonitoring@CCrashDetector@@QAEXXZ.c)
 */

char __thiscall std::_Ref_count_obj<CCrashDetector>::_Destroy(int this)
{
  int v1; // esi
  void *v2; // ecx
  char result; // al
  void *v4; // ecx
  int (__thiscall ***v5)(_DWORD, int); // edi

  v1 = this + 12;
  if ( *(_DWORD *)(this + 20) )
    CCrashDetector::StopMonitoring((PTP_WAIT *)(this + 12));
  v2 = *(void **)(v1 + 4);
  *(_DWORD *)(v1 + 4) = 0;
  result = CAutoHandle_Policy<void *>::IsEmpty(v2);
  if ( !result )
    result = CloseHandle(v4);
  v5 = *(int (__thiscall ****)(_DWORD, int))v1;
  *(_DWORD *)v1 = 0;
  if ( v5 )
    return (**v5)(v5, 1);
  return result;
}
