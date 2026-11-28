/*
 * XREFs of ??1CImpWorkerWndProc@@MEAA@XZ @ 0x1800C34E0
 * Callers:
 *     ??_GCImpWorkerWndProc@@MEAAPEAXI@Z @ 0x1800C3550 (--_GCImpWorkerWndProc@@MEAAPEAXI@Z.c)
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ @ 0x18014C9A4 (--1CHostedApplicationActivationManager@@EEAA@XZ.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802AE508 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x18030A2A8 (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CImpWorkerWndProc::~CImpWorkerWndProc(CImpWorkerWndProc *this)
{
  bool v1; // zf
  void *v3; // rcx
  void *v4; // rcx

  v1 = *((_BYTE *)this + 16) == 0;
  *(_QWORD *)this = &CImpWorkerWndProc::`vftable';
  if ( !v1 )
  {
    v3 = (void *)*((_QWORD *)this + 4);
    if ( v3 )
    {
      CloseHandle(v3);
      *((_QWORD *)this + 4) = 0LL;
    }
    v4 = (void *)*((_QWORD *)this + 3);
    if ( v4 )
    {
      CloseHandle(v4);
      *((_QWORD *)this + 3) = 0LL;
    }
  }
}
