/*
 * XREFs of ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AAEJPAXPAVCHandler@1@@Z @ 0x101BB8CC
 * Callers:
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AAEJK@Z @ 0x101F0D96 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AAEJK@Z.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AAEJPAUHWND__@@PAVCHandler@1@@Z @ 0x10321A3B (-_StartMonitoringThreadOfWindow@CCrashDetector@@AAEJPAUHWND__@@PAVCHandler@1@@Z.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_142030702f1aaddf31b0c785ad0a8ae4___ @ 0x103A743B (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_142030702f1aaddf31b0c785ad0a8ae4.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

unsigned int __thiscall CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
        CCrashDetector *this,
        void *a2,
        struct CCrashDetector::CHandler *a3)
{
  struct CCrashDetector::CHandler *v4; // esi
  unsigned int v5; // edi
  void *v6; // ecx
  void *v7; // ecx
  PTP_WAIT ThreadpoolWait; // eax
  void (__thiscall ***v9)(_DWORD, int); // eax
  signed int LastError; // eax
  bool v11; // sf
  void *v12; // ecx
  void *v14; // [esp+14h] [ebp-1Ch]
  struct CCrashDetector::CHandler *v15; // [esp+20h] [ebp-10h]

  v14 = a2;
  v4 = a3;
  v15 = a3;
  if ( !a3 )
    goto LABEL_7;
  if ( *((_DWORD *)this + 2) )
  {
    v5 = -2147418113;
    goto LABEL_16;
  }
  v6 = (void *)*((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = 0;
  v14 = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v6) )
    CloseHandle(v7);
  *((_DWORD *)this + 1) = a2;
  if ( a2 )
  {
    ThreadpoolWait = CreateThreadpoolWait(CCrashDetector::s_ObjectSignaledHandler, this, 0);
    *((_DWORD *)this + 2) = ThreadpoolWait;
    if ( ThreadpoolWait )
    {
      v4 = 0;
      v5 = 0;
      v9 = *(void (__thiscall ****)(_DWORD, int))this;
      *(_DWORD *)this = 0;
      v15 = 0;
      if ( v9 )
      {
        (**v9)(v9, 1);
        v4 = 0;
      }
      *(_DWORD *)this = a3;
      SetThreadpoolWait(*((PTP_WAIT *)this + 2), *((HANDLE *)this + 1), 0);
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      v11 = LastError < 0;
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
        v11 = 1;
      }
      if ( !v11 )
        v5 = -2147467259;
    }
  }
  else
  {
LABEL_7:
    v5 = -2147024809;
  }
LABEL_16:
  if ( v4 )
    (**(void (__thiscall ***)(struct CCrashDetector::CHandler *, int))v4)(v15, 1);
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v14) )
    CloseHandle(v12);
  return v5;
}
