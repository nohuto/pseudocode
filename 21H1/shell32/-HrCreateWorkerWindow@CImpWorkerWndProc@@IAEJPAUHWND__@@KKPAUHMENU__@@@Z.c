/*
 * XREFs of ?HrCreateWorkerWindow@CImpWorkerWndProc@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z @ 0x6996BFE9
 * Callers:
 *     ?LayoutInitialized@COfflineMachinePage@@UAGJXZ @ 0x69BFAF10 (-LayoutInitialized@COfflineMachinePage@@UAGJXZ.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C43025 (-_SetupWaitWorkerWindow@CWakeFlow@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CImpWorkerWndProc::HrCreateWorkerWindow(
        CImpWorkerWndProc *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        HMENU a5)
{
  int v6; // eax

  v6 = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, 0, 0, 0, 0, this);
  *((_DWORD *)this + 1) = v6;
  return v6 != 0 ? 0 : -2147024882;
}
