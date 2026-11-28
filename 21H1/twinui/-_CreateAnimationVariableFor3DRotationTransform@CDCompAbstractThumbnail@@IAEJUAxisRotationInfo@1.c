/*
 * XREFs of ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IAEJUAxisRotationInfo@1@PAUIDCompositionRotateTransform3D@@PAPAUIUIAnimationVariable2@@@Z @ 0x1022EEDC
 * Callers:
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F122 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IAEJXZ.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IAEJW4DCompThumbnailAnimation@@PAPAUIDCompositionRotateTransform3D@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022F434 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IAEJW4DCompThumbnailAnimation@@P.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_InitializeVariable@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_40849f8ac61d148178491aa675ce474e_@@@Z @ 0x1022BB7C (--$_InitializeVariable@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@AAE.c)
 */

int __thiscall CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
        _DWORD *this,
        int a2,
        _DWORD *a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  int v8; // ecx
  int v9; // edi
  int v10; // edx
  int v12; // [esp-4h] [ebp-50h] BYREF
  int v13; // [esp+14h] [ebp-38h] BYREF
  int v14; // [esp+18h] [ebp-34h] BYREF
  double v15[5]; // [esp+1Ch] [ebp-30h] BYREF
  int v16; // [esp+48h] [ebp-4h]

  v14 = 0;
  *a3 = 0;
  v16 = 0;
  v13 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
  LOBYTE(v16) = 1;
  v15[0] = a4;
  v15[1] = a5;
  v15[2] = a6;
  v15[3] = a7;
  v12 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v12);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(&v14);
  v9 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_40849f8ac61d148178491aa675ce474e_>(
         this,
         (int)v15,
         v8,
         &v14,
         v8,
         v12);
  if ( v9 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v14);
    v9 = 0;
    *a3 = v14;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  v16 = -1;
  v10 = v14;
  if ( v14 )
  {
    v14 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v9;
}
