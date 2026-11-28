/*
 * XREFs of ?RecreateDesktopThumbnail@FacadeWindow@@AAEJXZ @ 0x103BBAA7
 * Callers:
 *     ?CreateFacade@FacadeWindow@@UAGJXZ @ 0x103BB690 (-CreateFacade@FacadeWindow@@UAGJXZ.c)
 *     ?DisplaySettingsChange@FacadeWindow@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x103BB840 (-DisplaySettingsChange@FacadeWindow@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANG.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ @ 0x100E2B69 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@ABV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@ABU_GUID@@PAUIDCompBatchAnimationCallback@@@Z @ 0x100E2E48 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@ABV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@A.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsPPIEdition@@YG_NXZ @ 0x101024FE (-IsPPIEdition@@YG_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YGJPAUISwitchThumbnailFactory@@PAUIDCompThumbnail@@ABUtagRECT@@PBUtagSIZE@@PAPAU3@@Z @ 0x103BB4F6 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YGJPAUISwitchThumbnailFactory@@PAUIDCom.c)
 */

void *__thiscall FacadeWindow::RecreateDesktopThumbnail(FacadeWindow *this)
{
  int v2; // edi
  void *v3; // eax
  void *DesktopBackgroundThumbnail; // esi
  int **v5; // edi
  int v6; // esi
  int v7; // ecx
  struct ISwitchThumbnailFactory *v8; // ecx
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  int *v12; // edi
  int v13; // esi
  DWORD SysColor; // eax
  double v15; // st7
  int (__thiscall *v16)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int (__thiscall *v17)(_DWORD, _DWORD, _DWORD *, _DWORD, _DWORD); // ecx
  const struct tagRECT *v19; // [esp+54h] [ebp-30h]
  unsigned int v20; // [esp+54h] [ebp-30h]
  const char *v21; // [esp+58h] [ebp-2Ch]
  const char *v22; // [esp+58h] [ebp-2Ch]
  struct IDCompThumbnail **v23; // [esp+5Ch] [ebp-28h]
  int v24; // [esp+5Ch] [ebp-28h]
  int StackCookie; // [esp+60h] [ebp-24h] BYREF
  int StackCookie_4; // [esp+64h] [ebp-20h]
  CSwitchThumbnailDeviceManager *v27[2]; // [esp+68h] [ebp-1Ch] BYREF
  _DWORD v28[4]; // [esp+70h] [ebp-14h] BYREF
  int retaddr; // [esp+88h] [ebp+4h]

  StackCookie_4 = 1;
  v2 = *((_DWORD *)this + 10);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 9);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int, char *))(*(_DWORD *)v2 + 28))(
                 *(_DWORD *)(*(_DWORD *)v2 + 28),
                 v2,
                 *((_DWORD *)this + 5),
                 1,
                 (char *)this + 36);
  DesktopBackgroundThumbnail = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      216,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      v3,
      (unsigned int)v19,
      v21,
      (int)v23);
LABEL_21:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 9);
    return DesktopBackgroundThumbnail;
  }
  v5 = (int **)((char *)this + 36);
  StackCookie = *((_DWORD *)this + 9);
  v6 = StackCookie;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&StackCookie);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((int *)v27, &StackCookie, v7, v7);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  DesktopBackgroundThumbnail = (void *)DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                         *v5,
                                         (FacadeWindow *)((char *)this + 48),
                                         v8,
                                         (FacadeWindow *)((char *)this + 24),
                                         v19,
                                         (const struct tagSIZE *)v21,
                                         v23);
  if ( (int)DesktopBackgroundThumbnail < 0 )
  {
    v9 = 223;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      DesktopBackgroundThumbnail,
      v20,
      v22,
      v24);
    goto LABEL_20;
  }
  v10 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  v28[3] = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v11 = *((_DWORD *)this + 6);
  v28[2] = v10;
  v28[0] = 0;
  v28[1] = 0;
  DesktopBackgroundThumbnail = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *, _DWORD, _DWORD))(*(_DWORD *)v11 + 12))(
                                         *(_DWORD *)(*(_DWORD *)v11 + 12),
                                         v11,
                                         v28,
                                         0,
                                         0);
  if ( (int)DesktopBackgroundThumbnail < 0 )
  {
    v9 = 225;
    goto LABEL_18;
  }
  v12 = *v5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
  v13 = *v12;
  SysColor = GetSysColor(8);
  DesktopBackgroundThumbnail = (void *)(*(int (__thiscall **)(_DWORD, int *, _DWORD, DWORD, int, int, GUID *, char *))(v13 + 52))(
                                         *(_DWORD *)(v13 + 52),
                                         v12,
                                         0,
                                         SysColor,
                                         1,
                                         1,
                                         &_GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                         (char *)this + 28);
  if ( (int)DesktopBackgroundThumbnail < 0 )
  {
    v9 = 229;
    goto LABEL_18;
  }
  if ( IsPPIEdition() )
    v15 = 0.0;
  else
    v15 = 0.4;
  v16 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 7) + 16);
  DesktopBackgroundThumbnail = (void *)v16(
                                         v16,
                                         *((_DWORD *)this + 7),
                                         LODWORD(v15),
                                         HIDWORD(*(unsigned __int64 *)&v15),
                                         0,
                                         0);
  if ( (int)DesktopBackgroundThumbnail < 0 )
  {
    v9 = 231;
    goto LABEL_18;
  }
  v17 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD *, _DWORD, _DWORD))(**((_DWORD **)this + 7) + 12);
  DesktopBackgroundThumbnail = (void *)v17(v17, *((_DWORD *)this + 7), v28, 0, 0);
  if ( (int)DesktopBackgroundThumbnail < 0 )
  {
    v9 = 232;
    goto LABEL_18;
  }
  LOBYTE(StackCookie_4) = 0;
  DesktopBackgroundThumbnail = 0;
LABEL_20:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v27);
  if ( (_BYTE)StackCookie_4 )
    goto LABEL_21;
  return DesktopBackgroundThumbnail;
}
