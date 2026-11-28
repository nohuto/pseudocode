/*
 * XREFs of ?RegisterForLayoutChanges@CLayoutManager@@UAGJKPAUIImmersiveLayoutChanges@@PAK@Z @ 0x100FFD40
 * Callers:
 *     ?SubscribeToServices@GamingOverlayExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EA620 (-SubscribeToServices@GamingOverlayExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@SttExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EC170 (-SubscribeToServices@SttExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UAGJXZ @ 0x100FFAF0 (-PerformDelayedInitialization@CEdgeUiManager@@UAGJXZ.c)
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x101077C0 (-SubscribeToServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AAEJW4ZBID@@PAPAUIBandWorkArea@@@Z @ 0x100B9BEE (-_GetBandWorkArea@CLayoutManager@@AAEJW4ZBID@@PAPAUIBandWorkArea@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddListener@CBandWorkArea@@UAGJPAUIImmersiveLayoutChanges@@PAK@Z @ 0x100FFDA0 (-AddListener@CBandWorkArea@@UAGJPAUIImmersiveLayoutChanges@@PAK@Z.c)
 */

int __stdcall CLayoutManager::RegisterForLayoutChanges(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct IUnknown *a3,
        unsigned int *a4)
{
  int BandWorkArea; // esi
  int (__stdcall *v5)(CBandWorkArea *__hidden, struct IUnknown *, unsigned int *); // esi
  int v6; // eax
  CBandWorkArea *v8; // [esp+4h] [ebp-4h] BYREF

  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  BandWorkArea = CLayoutManager::_GetBandWorkArea(this - 10, a2, &v8);
  if ( BandWorkArea >= 0 )
  {
    v5 = *(int (__stdcall **)(CBandWorkArea *__hidden, struct IUnknown *, unsigned int *))(*(_DWORD *)v8 + 60);
    if ( v5 == CBandWorkArea::AddListener )
      v6 = CBandWorkArea::AddListener(v8, a3, a4);
    else
      v6 = ((int (__thiscall *)(_DWORD, CBandWorkArea *, struct IUnknown *, unsigned int *))v5)(
             *(_DWORD *)(*(_DWORD *)v8 + 60),
             v8,
             a3,
             a4);
    BandWorkArea = v6;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return BandWorkArea;
}
