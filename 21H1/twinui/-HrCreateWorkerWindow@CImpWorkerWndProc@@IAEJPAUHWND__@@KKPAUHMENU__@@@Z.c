/*
 * XREFs of ?HrCreateWorkerWindow@CImpWorkerWndProc@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z @ 0x101B554A
 * Callers:
 *     ?Initialize@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x101B5580 (-Initialize@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_T.c)
 *     ?Initialize@ComponentUIHostedActivationManager@@UAGJPAUIDCompositionDesktopDevice@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PAUIDXGIDevice1@@PAPAUIHostedApplicationFrameWindow@@@Z @ 0x10314D70 (-Initialize@ComponentUIHostedActivationManager@@UAGJPAUIDCompositionDesktopDevice@@PAUHWND__@@W4.c)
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

  v6 = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3, 0, 0, 0, this);
  *((_DWORD *)this + 1) = v6;
  return v6 != 0 ? 0 : -2147024882;
}
