/*
 * XREFs of ?_CreateVisual@CDCompVirtualDesktopThumbnail@@AAEJPAUIDCompositionDesktopDevice@@ABUtagSIZE@@@Z @ 0x1022F062
 * Callers:
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QAEJPBUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DF83 (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QAEJPBUtagSIZE@@ABUtagRECT@@PAUHWND__@@PA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CDCompVirtualDesktopThumbnail::_CreateVisual(
        CDCompVirtualDesktopThumbnail *this,
        struct IDCompositionDesktopDevice *a2,
        const struct tagSIZE *a3)
{
  char *v4; // esi
  void *v5; // eax
  void *SharedVirtualDesktopVisual; // esi
  int v7; // edx
  int (__thiscall *v8)(_DWORD, _DWORD, int, int, _DWORD); // ecx
  unsigned int v10; // [esp+0h] [ebp-20h]
  const char *v11; // [esp+4h] [ebp-1Ch]
  int v12; // [esp+8h] [ebp-18h]
  int v13[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v4 = (char *)this + 80;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 20);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, struct IDCompositionDesktopDevice *, char *))(*(_DWORD *)a2 + 24))(
                 *(_DWORD *)(*(_DWORD *)a2 + 24),
                 a2,
                 v4);
  SharedVirtualDesktopVisual = v5;
  if ( (int)v5 >= 0 )
  {
    v13[0] = 0;
    v13[3] = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    SharedVirtualDesktopVisual = (void *)DwmpCreateSharedVirtualDesktopVisual(
                                           *((_DWORD *)this + 96),
                                           a2,
                                           v13,
                                           (char *)this + 404);
    if ( (int)SharedVirtualDesktopVisual >= 0 )
    {
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD))(**((_DWORD **)this + 20) + 64);
      SharedVirtualDesktopVisual = (void *)v8(v8, *((_DWORD *)this + 20), v13[0], 1, 0);
      if ( (int)SharedVirtualDesktopVisual >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
        return SharedVirtualDesktopVisual;
      }
      v7 = 2699;
    }
    else
    {
      v7 = 2698;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      SharedVirtualDesktopVisual,
      v10,
      v11,
      v12);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    2696,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    v5,
    v10,
    v11,
    v12);
  return SharedVirtualDesktopVisual;
}
