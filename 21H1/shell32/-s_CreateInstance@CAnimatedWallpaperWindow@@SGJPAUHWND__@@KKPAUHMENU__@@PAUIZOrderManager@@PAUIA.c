/*
 * XREFs of ?s_CreateInstance@CAnimatedWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PAPAUIAnimatedWallpaper@@@Z @ 0x69C90AAC
 * Callers:
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IAEJK@Z @ 0x69C65AD7 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IAEJK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CAnimatedWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x69C90003 (--0CAnimatedWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR.c)
 *     ?QueryInterface@CAnimatedWallpaperWindow@@UAGJABU_GUID@@PAPAX@Z @ 0x69C90530 (-QueryInterface@CAnimatedWallpaperWindow@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CWallpaperWindow@@UAGKXZ @ 0x69C905B0 (-Release@CWallpaperWindow@@UAGKXZ.c)
 *     ?_CreateWorkerWindow@CWallpaperWindow@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z @ 0x69C9094C (-_CreateWorkerWindow@CWallpaperWindow@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z.c)
 */

int __thiscall CAnimatedWallpaperWindow::s_CreateInstance(
        HWND this,
        int a2,
        int a3,
        struct IZOrderManager *a4,
        struct IAnimatedWallpaperHost *a5,
        int a6,
        void **ppv,
        int a8,
        int a9)
{
  HANDLE ProcessHeap; // eax
  void *v11; // eax
  UINT *v12; // eax
  HMENU v13; // ecx
  UINT *v14; // edi
  int WorkerWindow; // esi
  void *v17; // ecx
  SIZE_T v18; // [esp-4h] [ebp-30h]
  _BYTE v19[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v21; // [esp+28h] [ebp-4h]

  LODWORD(v18) = 144;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, v18);
  if ( !v11 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
    _CxxThrowException(v17, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v11;
  v21 = 0;
  v12 = (UINT *)CAnimatedWallpaperWindow::CAnimatedWallpaperWindow((int)v11, a4, a5, a6, a8, a9);
  v14 = v12;
  if ( !v12 )
    return -2147024882;
  WorkerWindow = CWallpaperWindow::_CreateWorkerWindow(v12, this, 0x80800A0u, (unsigned int)v13, v13);
  if ( WorkerWindow >= 0 )
    WorkerWindow = CAnimatedWallpaperWindow::QueryInterface(
                     (CAnimatedWallpaperWindow *)(v14 + 2),
                     &_GUID_436cf67f_1cd1_4707_8d20_c79eee7a69fd,
                     ppv);
  CWallpaperWindow::Release((CWallpaperWindow *)v14);
  return WorkerWindow;
}
