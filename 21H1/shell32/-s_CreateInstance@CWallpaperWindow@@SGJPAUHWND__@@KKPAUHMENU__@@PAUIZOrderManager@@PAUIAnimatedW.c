/*
 * XREFs of ?s_CreateInstance@CWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@PAPAUIWallpaper@@@Z @ 0x69C90B4E
 * Callers:
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IAEJ_N@Z @ 0x69C65C38 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IAEJ_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@@Z @ 0x69C900B6 (--0CWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@@Z.c)
 *     ?_CreateWorkerWindow@CWallpaperWindow@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z @ 0x69C9094C (-_CreateWorkerWindow@CWallpaperWindow@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z.c)
 */

int __userpurge CWallpaperWindow::s_CreateInstance@<eax>(
        HWND a1@<ecx>,
        HWND a2,
        unsigned int a3,
        struct IZOrderManager *a4,
        struct IAnimatedWallpaperHost *a5,
        struct IZOrderManager *a6,
        struct IAnimatedWallpaperHost *a7,
        struct IWallpaper **a8)
{
  HANDLE ProcessHeap; // eax
  CWallpaperWindow *v10; // eax
  UINT *v11; // eax
  HMENU v12; // ecx
  UINT *v13; // ebx
  int WorkerWindow; // edi
  void *v16; // ecx
  SIZE_T v17; // [esp-4h] [ebp-30h]
  char v18[12]; // [esp+10h] [ebp-1Ch] BYREF
  CWallpaperWindow *v19; // [esp+1Ch] [ebp-10h]
  int v20; // [esp+28h] [ebp-4h]

  LODWORD(v17) = 28;
  *(_DWORD *)a6 = 0;
  ProcessHeap = GetProcessHeap();
  v10 = (CWallpaperWindow *)HeapAlloc(ProcessHeap, 8u, v17);
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v18);
    _CxxThrowException(v16, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v19 = v10;
  v11 = (UINT *)CWallpaperWindow::CWallpaperWindow(v10, a4, a5);
  v20 = -1;
  v13 = v11;
  if ( !v11 )
    return -2147024882;
  WorkerWindow = CWallpaperWindow::_CreateWorkerWindow(v11, a1, 0x80000A0u, (unsigned int)v12, v12);
  if ( WorkerWindow >= 0 )
    WorkerWindow = (*(int (__thiscall **)(_DWORD, UINT *, GUID *, struct IZOrderManager *))v13[2])(
                     *(_DWORD *)v13[2],
                     v13 + 2,
                     &_GUID_f6d69783_dc82_47e3_b565_07729a6bfe3b,
                     a6);
  (*(void (__thiscall **)(_DWORD, UINT *))(*v13 + 4))(*(_DWORD *)(*v13 + 4), v13);
  return WorkerWindow;
}
