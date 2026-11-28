/*
 * XREFs of ?SetScale@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@@Z @ 0x1022E600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ @ 0x100E2B69 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E2C2A (-_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAn.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z @ 0x100E2DE4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AAEJNNPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x10133C0C (-_SetScale@CDCompAbstractThumbnail@@AAEJNNPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@.c)
 */

int __stdcall CDCompAbstractThumbnail::SetScale(int a1, double a2, int a3)
{
  int Storyboard; // edi
  struct IUIAnimationStoryboard2 *v4; // esi
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // edi
  unsigned __int64 v6; // st7
  int v8; // [esp+8h] [ebp-38h]
  int v9; // [esp+20h] [ebp-20h] BYREF
  CSwitchThumbnailDeviceManager *v10; // [esp+24h] [ebp-1Ch] BYREF
  double (__stdcall *v11)(int, _DWORD); // [esp+2Ch] [ebp-14h]
  struct IUIAnimationStoryboard2 *v12[4]; // [esp+30h] [ebp-10h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v9,
    (struct CDCompAbstractThumbnail *)(a1 - 12));
  v12[3] = (struct IUIAnimationStoryboard2 *)1;
  v12[0] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v12);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(a1 - 12, (int *)v12, a3, 0);
  if ( Storyboard >= 0 )
  {
    v4 = v12[0];
    Storyboard = CDCompAbstractThumbnail::_SetScale((int *)(a1 - 12), v12[0], a3, a2, a2);
    if ( Storyboard >= 0 )
    {
      lpVtbl = v4->lpVtbl;
      v8 = *(_DWORD *)(a1 + 268);
      v11 = *(double (__stdcall **)(int, _DWORD))(*(_DWORD *)v8 + 32);
      *(double *)&v6 = v11(v8, 0);
      Storyboard = ((int (__thiscall *)(HRESULT (__stdcall *)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *), struct IUIAnimationStoryboard2 *, _DWORD, _DWORD))lpVtbl->Schedule)(
                     lpVtbl->Schedule,
                     v4,
                     v6,
                     HIDWORD(v6));
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v12);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v10);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
  return Storyboard;
}
