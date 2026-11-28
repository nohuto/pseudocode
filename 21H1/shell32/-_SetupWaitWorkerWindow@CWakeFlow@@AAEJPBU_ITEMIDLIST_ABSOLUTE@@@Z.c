/*
 * XREFs of ?_SetupWaitWorkerWindow@CWakeFlow@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C43025
 * Callers:
 *     ?StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69C42930 (-StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z.c)
 * Callees:
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z @ 0x6996BFE9 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CleanupWaitWorkerWindow@CWakeFlow@@AAEXXZ @ 0x69C42CA3 (-_CleanupWaitWorkerWindow@CWakeFlow@@AAEXXZ.c)
 */

int __thiscall CWakeFlow::_SetupWaitWorkerWindow(CWakeFlow *this, const ITEMIDLIST *a2)
{
  signed int WorkerWindow; // esi
  ULONG v4; // eax
  signed int LastError; // eax
  bool v6; // sf
  HWND v8; // [esp-18h] [ebp-30h]
  HWND v9; // [esp-10h] [ebp-28h]
  unsigned int v10; // [esp-Ch] [ebp-24h]
  unsigned int v11; // [esp-8h] [ebp-20h]
  HMENU v12; // [esp-4h] [ebp-1Ch]
  SHChangeNotifyEntry pshcne; // [esp+Ch] [ebp-Ch] BYREF

  WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow((CWakeFlow *)((char *)this + 16), v9, v10, v11, v12);
  if ( WorkerWindow >= 0 )
  {
    pshcne.pidl = a2;
    v8 = (HWND)*((_DWORD *)this + 5);
    WorkerWindow = 0;
    pshcne.fRecursive = 0;
    v4 = SHChangeNotifyRegister(v8, 32771, 67254303, 0x4D0u, 1, &pshcne);
    *((_DWORD *)this + 7) = v4;
    if ( !v4 )
    {
      LastError = GetLastError();
      WorkerWindow = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        WorkerWindow = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        WorkerWindow = -2147467259;
      CWakeFlow::_CleanupWaitWorkerWindow((HWND *)this);
    }
  }
  return WorkerWindow;
}
