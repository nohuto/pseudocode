/*
 * XREFs of ?SetTilt@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI@Z @ 0x100E2962 (-_AddTransition@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAU.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ @ 0x100E2B69 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E2C2A (-_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAn.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z @ 0x100E2DE4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F122 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IAEJXZ.c)
 */

int __stdcall CDCompAbstractThumbnail::SetTilt(int a1, double a2, int a3, double (__stdcall *a4)(int, _DWORD))
{
  int v4; // esi
  CDCompAbstractThumbnail *v5; // ebx
  int Storyboard; // edi
  struct IUIAnimationStoryboard2 *v7; // esi
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // edi
  unsigned __int64 v9; // st7
  struct IUIAnimationVariable2 *v11; // [esp+4h] [ebp-64h]
  int v12; // [esp+8h] [ebp-60h]
  int v13; // [esp+20h] [ebp-48h] BYREF
  CSwitchThumbnailDeviceManager *v14; // [esp+24h] [ebp-44h] BYREF
  double (__stdcall *v15)(int, _DWORD); // [esp+2Ch] [ebp-3Ch]
  int v16; // [esp+30h] [ebp-38h]
  struct IUIAnimationStoryboard2 *v17; // [esp+34h] [ebp-34h] BYREF
  double v18[5]; // [esp+38h] [ebp-30h] BYREF
  int v19; // [esp+64h] [ebp-4h]

  v4 = a1;
  v16 = a1;
  v15 = a4;
  v5 = (CDCompAbstractThumbnail *)(a1 - 12);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v13,
    (struct CDCompAbstractThumbnail *)(a1 - 12));
  v19 = 0;
  Storyboard = CDCompAbstractThumbnail::_EnsureTiltAnimationVariable((CDCompAbstractThumbnail *)(a1 - 12));
  if ( Storyboard >= 0 )
  {
    v17 = 0;
    LOBYTE(v19) = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v17);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((int)v5, (int *)&v17, a3, (int)v15);
    if ( Storyboard >= 0 )
    {
      v18[0] = 0.0;
      v11 = *(struct IUIAnimationVariable2 **)(a1 + 308);
      v7 = v17;
      v18[1] = 1.0;
      v18[2] = 0.0;
      v18[3] = a2;
      Storyboard = CDCompAbstractThumbnail::_AddTransition(v5, a3, 260, v17, v11, v18, 4u);
      if ( Storyboard >= 0 )
      {
        lpVtbl = v7->lpVtbl;
        v12 = *(_DWORD *)(v16 + 268);
        v15 = *(double (__stdcall **)(int, _DWORD))(*(_DWORD *)v12 + 32);
        *(double *)&v9 = v15(v12, 0);
        Storyboard = ((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *), struct IUIAnimationStoryboard2 *, _DWORD, _DWORD))lpVtbl->Schedule)(
                       lpVtbl->Schedule,
                       v7,
                       v9,
                       HIDWORD(v9));
      }
      v4 = v16;
    }
    LOBYTE(v19) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v17);
    if ( Storyboard >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(v4 - 4) + 48))(
        *(_DWORD *)(**(_DWORD **)(v4 - 4) + 48),
        *(_DWORD *)(v4 - 4),
        0);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v14);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
  return Storyboard;
}
