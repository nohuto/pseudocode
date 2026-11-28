/*
 * XREFs of ?v_WndProc@ComponentUIHostedActivationManager@@EAEJPAUHWND__@@IIJ@Z @ 0x10315930
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AAEXXZ @ 0x1031549B (-MaybeFireAppReady@ComponentUIHostedActivationManager@@AAEXXZ.c)
 */

int __thiscall ComponentUIHostedActivationManager::v_WndProc(
        ComponentUIHostedActivationManager *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam)
{
  int v5; // esi
  LPARAM v7; // [esp+0h] [ebp-8h]

  v5 = 0;
  if ( Msg != RegisterWindowMessageW(L"CoreWindowFirstActivated") )
    return DefWindowProcW(hWnd, Msg, wParam, v7);
  *((_BYTE *)this + 45) = 1;
  ComponentUIHostedActivationManager::MaybeFireAppReady((ComponentUIHostedActivationManager *)((char *)this - 72));
  return v5;
}
