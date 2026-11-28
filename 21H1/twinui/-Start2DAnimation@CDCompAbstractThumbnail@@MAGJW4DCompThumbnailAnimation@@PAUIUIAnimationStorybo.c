/*
 * XREFs of ?Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IAEJXZ @ 0x100E21B6 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IAEJXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ @ 0x100E2B69 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E2C2A (-_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAn.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z @ 0x100E2DE4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@@Z @ 0x1022EDE2 (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSF.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F2EB (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IAEJXZ.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IAEXXZ @ 0x1022F7F1 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IAEXXZ.c)
 */

int __stdcall CDCompAbstractThumbnail::Start2DAnimation(_DWORD *a1, int a2, int a3)
{
  CDCompAbstractThumbnail *v3; // edi
  void *inited; // eax
  void *v5; // ecx
  int Storyboard; // esi
  int v7; // edx
  int *v8; // esi
  int v9; // ecx
  int v10; // edi
  unsigned __int64 v11; // st7
  unsigned int v13; // [esp+10h] [ebp-30h]
  const char *v14; // [esp+14h] [ebp-2Ch]
  int v15; // [esp+18h] [ebp-28h]
  int v16; // [esp+20h] [ebp-20h] BYREF
  CSwitchThumbnailDeviceManager *v17; // [esp+24h] [ebp-1Ch] BYREF
  double (__stdcall *v18)(int, _DWORD); // [esp+2Ch] [ebp-14h]
  int v19[3]; // [esp+30h] [ebp-10h] BYREF
  int v20; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  v3 = (CDCompAbstractThumbnail *)(a1 - 3);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v16,
    (struct CDCompAbstractThumbnail *)(a1 - 3));
  v20 = 0;
  inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 3));
  v5 = (void *)retaddr;
  if ( (int)inited >= 0 )
  {
    inited = (void *)CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v3);
    v5 = (void *)retaddr;
    if ( (int)inited >= 0 )
    {
      v19[0] = 0;
      LOBYTE(v20) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v19);
      Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((int)v3, v19, a2, a3);
      if ( Storyboard >= 0 )
      {
        v8 = (int *)v19[0];
        CDCompAbstractThumbnail::_AddTransitionWithPVLValues(v3, a2, 1, v19[0], a1[72]);
        CDCompAbstractThumbnail::_AddTransitionWithPVLValues(v3, a2, 2, v8, a1[75]);
        v9 = a1[67];
        v10 = *v8;
        v18 = *(double (__stdcall **)(int, _DWORD))(*(_DWORD *)v9 + 32);
        *(double *)&v11 = v18(v9, 0);
        Storyboard = (*(int (__thiscall **)(_DWORD, int *, _DWORD, _DWORD))(v10 + 48))(
                       *(_DWORD *)(v10 + 48),
                       v8,
                       v11,
                       HIDWORD(v11));
        if ( Storyboard >= 0 )
        {
LABEL_9:
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v19);
          goto LABEL_10;
        }
        v7 = 671;
      }
      else
      {
        v7 = 668;
      }
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (void *)Storyboard,
        v13,
        v14,
        v15);
      goto LABEL_9;
    }
  }
  wil::details::in1diag3::_Log_Hr(
    v5,
    (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    inited,
    v13,
    v14,
    v15);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(a1 + 75);
  CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v3);
  Storyboard = -2147024882;
LABEL_10:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v17);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
  return Storyboard;
}
