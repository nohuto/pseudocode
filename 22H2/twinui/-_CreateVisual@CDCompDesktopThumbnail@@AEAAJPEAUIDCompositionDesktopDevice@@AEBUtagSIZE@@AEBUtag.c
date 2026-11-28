/*
 * XREFs of ?_CreateVisual@CDCompDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@AEBUtagRECT@@@Z @ 0x1801EBCF0
 * Callers:
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801E9FDC (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompDesktopThumbnail::_CreateVisual(
        CDCompDesktopThumbnail *this,
        struct IDCompositionDesktopDevice *a2,
        const struct tagSIZE *a3,
        const struct tagRECT *a4)
{
  _QWORD *v8; // rsi
  int SharedThumbnailVisual; // ebx
  __int64 v11[2]; // [rsp+40h] [rbp-29h] BYREF
  _DWORD v12[5]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v13; // [rsp+64h] [rbp-5h]
  char v14; // [rsp+74h] [rbp+Bh]
  int v15; // [rsp+75h] [rbp+Ch]
  int v16; // [rsp+79h] [rbp+10h]

  v11[1] = -2LL;
  v8 = (_QWORD *)((char *)this + 144);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
  SharedThumbnailVisual = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD *))(*(_QWORD *)a2 + 48LL))(
                            a2,
                            v8);
  if ( SharedThumbnailVisual >= 0 )
  {
    v11[0] = 0LL;
    v16 = 0;
    v12[0] = 15;
    v14 = -1;
    v15 = 1;
    v13 = (__int128)*a4;
    v12[1] = 0;
    v12[2] = 0;
    v12[3] = a3->cx;
    v12[4] = a3->cy;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
    SharedThumbnailVisual = DwmpCreateSharedThumbnailVisual(
                              *((_QWORD *)this + 74),
                              0LL,
                              1LL,
                              v12,
                              a2,
                              v11,
                              (char *)this + 600);
    if ( SharedThumbnailVisual >= 0 )
      SharedThumbnailVisual = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v8 + 128LL))(
                                *v8,
                                v11[0],
                                1LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
  }
  return (unsigned int)SharedThumbnailVisual;
}
