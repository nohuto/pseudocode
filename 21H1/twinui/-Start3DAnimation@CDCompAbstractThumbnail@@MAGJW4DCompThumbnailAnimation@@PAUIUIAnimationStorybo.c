/*
 * XREFs of ?Start3DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022EA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ @ 0x100E2B69 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z @ 0x100E2DE4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     __ftol2 @ 0x10153DAB (__ftol2.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IAEJW4DCompThumbnailAnimation@@PAPAUIDCompositionRotateTransform3D@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022F434 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IAEJW4DCompThumbnailAnimation@@P.c)
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AAE?AU_D3DMATRIX@@I@Z @ 0x1022F6F2 (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AAE-AU_D3DMATRIX@@I@Z.c)
 */

int __stdcall CDCompAbstractThumbnail::Start3DAnimation(int a1, int a2, float a3)
{
  int OneShotAnimatedRotationTransform; // esi
  int v4; // esi
  CDCompAbstractThumbnail *v5; // ecx
  double v6; // st7
  int v7; // esi
  struct _D3DMATRIX *ProjectionMatrix; // eax
  int v9; // edi
  int v11; // [esp+10h] [ebp-78h] BYREF
  CSwitchThumbnailDeviceManager *v12; // [esp+14h] [ebp-74h] BYREF
  _DWORD v13[2]; // [esp+1Ch] [ebp-6Ch] BYREF
  float v14; // [esp+24h] [ebp-64h]
  float v15; // [esp+28h] [ebp-60h]
  int v16; // [esp+2Ch] [ebp-5Ch] BYREF
  int v17; // [esp+30h] [ebp-58h] BYREF
  int *v18; // [esp+34h] [ebp-54h] BYREF
  _D3DMATRIX v19; // [esp+38h] [ebp-50h] BYREF
  int v20; // [esp+84h] [ebp-4h]

  v15 = a3;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v11,
    (struct CDCompAbstractThumbnail *)(a1 - 12));
  v20 = 0;
  OneShotAnimatedRotationTransform = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a1 + 88))(
                                       *(_DWORD *)(*(_DWORD *)a1 + 88),
                                       a1,
                                       1);
  if ( OneShotAnimatedRotationTransform >= 0 )
  {
    v16 = 0;
    LOBYTE(v20) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    OneShotAnimatedRotationTransform = CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
                                         a1 - 12,
                                         a2,
                                         &v16,
                                         LODWORD(v15));
    if ( OneShotAnimatedRotationTransform >= 0 )
    {
      v18 = 0;
      LOBYTE(v20) = 2;
      v4 = *(_DWORD *)(a1 + 276);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
      OneShotAnimatedRotationTransform = (*(int (__thiscall **)(_DWORD, int, int **))(*(_DWORD *)v4 + 76))(
                                           *(_DWORD *)(*(_DWORD *)v4 + 76),
                                           v4,
                                           &v18);
      if ( OneShotAnimatedRotationTransform >= 0 )
      {
        v6 = a2 == 15 ? 1.5 : 1.100000023841858;
        v14 = v6;
        v7 = *v18;
        v15 = (float)*(int *)(a1 + 12);
        ProjectionMatrix = CDCompAbstractThumbnail::_MakeProjectionMatrix(v5, &v19, (unsigned __int64)(v15 * v14));
        OneShotAnimatedRotationTransform = (*(int (__thiscall **)(_DWORD, int *, struct _D3DMATRIX *))(v7 + 12))(
                                             *(_DWORD *)(v7 + 12),
                                             v18,
                                             ProjectionMatrix);
        if ( OneShotAnimatedRotationTransform >= 0 )
        {
          v17 = 0;
          v13[0] = v16;
          v13[1] = v18;
          LOBYTE(v20) = 3;
          v9 = *(_DWORD *)(a1 + 276);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
          OneShotAnimatedRotationTransform = (*(int (__thiscall **)(_DWORD, int, _DWORD *, int, int *))(*(_DWORD *)v9 + 80))(
                                               *(_DWORD *)(*(_DWORD *)v9 + 80),
                                               v9,
                                               v13,
                                               2,
                                               &v17);
          if ( OneShotAnimatedRotationTransform >= 0 )
            OneShotAnimatedRotationTransform = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 92) + 20))(
                                                 *(_DWORD *)(**(_DWORD **)(a1 + 92) + 20),
                                                 *(_DWORD *)(a1 + 92),
                                                 v17);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  return OneShotAnimatedRotationTransform;
}
