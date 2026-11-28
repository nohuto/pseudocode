/*
 * XREFs of ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F122
 * Callers:
 *     ?SetTilt@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E6C0 (-SetTilt@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEvent.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IAEJUAxisRotationInfo@1@PAUIDCompositionRotateTransform3D@@PAPAUIUIAnimationVariable2@@@Z @ 0x1022EEDC (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IAEJUAxisRotationInfo@1.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F960 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IAEJXZ.c)
 */

int __thiscall CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(CDCompAbstractThumbnail *this)
{
  int AnimationVariableFor3DRotationTransform; // edi
  int v3; // esi
  int v4; // edi
  int v5; // esi
  float v6; // eax
  int v7; // edi
  float v9; // [esp+18h] [ebp-1Ch] BYREF
  float v10; // [esp+1Ch] [ebp-18h]
  int v11; // [esp+20h] [ebp-14h] BYREF
  int v12[3]; // [esp+24h] [ebp-10h] BYREF
  int v13; // [esp+30h] [ebp-4h]

  AnimationVariableFor3DRotationTransform = 0;
  if ( !*((_DWORD *)this + 80) )
  {
    v3 = 0;
    v12[0] = 0;
    v13 = 0;
    v4 = *((_DWORD *)this + 72);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 13);
    AnimationVariableFor3DRotationTransform = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v4 + 72))(
                                                *(_DWORD *)(*(_DWORD *)v4 + 72),
                                                v4,
                                                (char *)this + 52);
    if ( AnimationVariableFor3DRotationTransform >= 0 )
    {
      v9 = 0.0;
      v10 = 0.0;
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(v12);
      AnimationVariableFor3DRotationTransform = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
                                                  this,
                                                  *((_DWORD *)this + 13),
                                                  v12,
                                                  0.0,
                                                  1.0,
                                                  0.0,
                                                  0.0);
      if ( AnimationVariableFor3DRotationTransform < 0 )
        goto LABEL_10;
      v5 = *((_DWORD *)this + 72);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 14);
      AnimationVariableFor3DRotationTransform = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v5 + 76))(
                                                  *(_DWORD *)(*(_DWORD *)v5 + 76),
                                                  v5,
                                                  (char *)this + 56);
      if ( AnimationVariableFor3DRotationTransform < 0 )
        goto LABEL_10;
      AnimationVariableFor3DRotationTransform = CDCompAbstractThumbnail::_SetProjectionTransformMatrix(this);
      if ( AnimationVariableFor3DRotationTransform < 0 )
        goto LABEL_10;
      v6 = *((float *)this + 13);
      v11 = 0;
      v9 = v6;
      v10 = *((float *)this + 14);
      LOBYTE(v13) = 1;
      v7 = *((_DWORD *)this + 72);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
      AnimationVariableFor3DRotationTransform = (*(int (__thiscall **)(_DWORD, int, float *, int, int *))(*(_DWORD *)v7 + 80))(
                                                  *(_DWORD *)(*(_DWORD *)v7 + 80),
                                                  v7,
                                                  &v9,
                                                  2,
                                                  &v11);
      if ( AnimationVariableFor3DRotationTransform >= 0 )
        AnimationVariableFor3DRotationTransform = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 26)
                                                                                             + 20))(
                                                    *(_DWORD *)(**((_DWORD **)this + 26) + 20),
                                                    *((_DWORD *)this + 26),
                                                    v11);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
      if ( AnimationVariableFor3DRotationTransform < 0 )
      {
LABEL_10:
        v3 = v12[0];
      }
      else
      {
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 80);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v12);
        v3 = v12[0];
        *((_DWORD *)this + 80) = v12[0];
        AnimationVariableFor3DRotationTransform = 0;
      }
    }
    v13 = -1;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return AnimationVariableFor3DRotationTransform;
}
