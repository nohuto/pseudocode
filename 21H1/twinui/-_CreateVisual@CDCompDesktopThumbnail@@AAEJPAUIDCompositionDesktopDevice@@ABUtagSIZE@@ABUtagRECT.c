/*
 * XREFs of ?_CreateVisual@CDCompDesktopThumbnail@@AAEJPAUIDCompositionDesktopDevice@@ABUtagSIZE@@ABUtagRECT@@@Z @ 0x1022EF8A
 * Callers:
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QAEJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DC97 (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QAEJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDComp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CDCompDesktopThumbnail::_CreateVisual(
        CDCompDesktopThumbnail *this,
        struct IDCompositionDesktopDevice *a2,
        const struct tagSIZE *a3,
        const struct tagRECT *a4)
{
  _DWORD *v4; // ebx
  HRESULT SharedThumbnailVisual; // esi
  int v8[4]; // [esp+18h] [ebp-44h] BYREF
  struct tagSIZE v9; // [esp+28h] [ebp-34h]
  struct tagRECT v10; // [esp+30h] [ebp-2Ch]
  char v11; // [esp+40h] [ebp-1Ch]
  int v12; // [esp+41h] [ebp-1Bh]
  int v13; // [esp+45h] [ebp-17h]
  int v14; // [esp+58h] [ebp-4h]

  v4 = (_DWORD *)((char *)this + 80);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 20);
  SharedThumbnailVisual = (*(int (__thiscall **)(_DWORD, struct IDCompositionDesktopDevice *, _DWORD *))(*(_DWORD *)a2 + 24))(
                            *(_DWORD *)(*(_DWORD *)a2 + 24),
                            a2,
                            v4);
  if ( SharedThumbnailVisual >= 0 )
  {
    v8[0] = 0;
    v14 = 0;
    v13 = 0;
    v8[1] = 15;
    v11 = -1;
    v12 = 1;
    v10 = *a4;
    v8[2] = 0;
    v8[3] = 0;
    v9 = *a3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
    SharedThumbnailVisual = DwmpCreateSharedThumbnailVisual(*((HWND *)this + 94), 0, (PHTHUMBNAIL)1);
    if ( SharedThumbnailVisual >= 0 )
      SharedThumbnailVisual = (*(int (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD))(*(_DWORD *)*v4 + 64))(
                                *(_DWORD *)(*(_DWORD *)*v4 + 64),
                                *v4,
                                v8[0],
                                1,
                                0);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  }
  return SharedThumbnailVisual;
}
