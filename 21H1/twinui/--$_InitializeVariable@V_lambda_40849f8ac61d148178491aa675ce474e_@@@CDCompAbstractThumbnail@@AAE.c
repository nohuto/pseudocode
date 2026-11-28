/*
 * XREFs of ??$_InitializeVariable@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_40849f8ac61d148178491aa675ce474e_@@@Z @ 0x1022BB7C
 * Callers:
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IAEJUAxisRotationInfo@1@PAUIDCompositionRotateTransform3D@@PAPAUIUIAnimationVariable2@@@Z @ 0x1022EEDC (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IAEJUAxisRotationInfo@1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Make@V?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@AAV_lambda_40849f8ac61d148178491aa675ce474e_@@AAH@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@@12@$$QAPAUISwitchThumbnailDeviceManager@@$$QAPAUIDCompositionDesktopDevice@@AAV_lambda_40849f8ac61d148178491aa675ce474e_@@AAH@Z @ 0x1022B883 (--$Make@V-$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstra.c)
 *     ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@QAEJXZ @ 0x1022DC36 (-RuntimeClassInitialize@-$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_.c)
 */

int __thiscall CDCompAbstractThumbnail::_InitializeVariable<_lambda_40849f8ac61d148178491aa675ce474e_>(
        _DWORD *this,
        int a2,
        int a3,
        _DWORD *a4,
        int a5,
        int a6)
{
  int *v6; // eax
  int v7; // esi
  int v8; // edi
  _DWORD *v9; // ecx
  int v10; // esi
  int v12; // [esp+10h] [ebp-1Ch] BYREF
  int v13; // [esp+14h] [ebp-18h] BYREF
  int v14; // [esp+18h] [ebp-14h] BYREF
  _DWORD *v15; // [esp+1Ch] [ebp-10h] BYREF
  int v16; // [esp+28h] [ebp-4h]

  v15 = this;
  v16 = 0;
  v6 = (int *)this[73];
  v7 = *v6;
  v14 = 4;
  v8 = (*(int (__thiscall **)(_DWORD, int *, int, int, _DWORD *))(v7 + 12))(*(_DWORD *)(v7 + 12), v6, a2, 4, a4);
  if ( v8 >= 0 )
  {
    v9 = v15;
    v15 = (_DWORD *)v15[72];
    v13 = v9[70];
    Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_40849f8ac61d148178491aa675ce474e_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_40849f8ac61d148178491aa675ce474e_ &,int &>(
      &v12,
      &v13,
      &v15,
      (int)&a6,
      &v14);
    LOBYTE(v16) = 1;
    v10 = v12;
    if ( v12 )
    {
      v8 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_40849f8ac61d148178491aa675ce474e_>::RuntimeClassInitialize(v12);
      if ( v8 >= 0 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*a4 + 112))(
               *(_DWORD *)(*(_DWORD *)*a4 + 112),
               *a4,
               v10);
        if ( v8 >= 0 )
          v8 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v10 + 12))(
                 *(_DWORD *)(*(_DWORD *)v10 + 12),
                 v10,
                 *a4);
      }
    }
    else
    {
      v8 = -2147024882;
    }
    LOBYTE(v16) = 0;
    if ( v10 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a6);
  return v8;
}
