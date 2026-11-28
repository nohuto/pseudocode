/*
 * XREFs of ??$_InitializeVariable@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@Z @ 0x100E3120
 * Callers:
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AAEJXZ @ 0x100E3012 (-_InitializeClip@CDCompAbstractThumbnail@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100D5940 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVari.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x100DD3B0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCom.c)
 *     ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@QAEJXZ @ 0x100E288E (-RuntimeClassInitialize@-$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E3250 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimat.c)
 *     ??$Make@V?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@AAV_lambda_da525af57296d93a9f77d135def4c0b5_@@AAH@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@@12@$$QAPAUISwitchThumbnailDeviceManager@@$$QAPAUIDCompositionDesktopDevice@@AAV_lambda_da525af57296d93a9f77d135def4c0b5_@@AAH@Z @ 0x100E32AC (--$Make@V-$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstra.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CDCompAbstractThumbnail::_InitializeVariable<_lambda_da525af57296d93a9f77d135def4c0b5_>(
        _DWORD **this,
        int a2,
        int a3,
        int *a4,
        _DWORD *a5,
        int a6)
{
  int v6; // edi
  int (__stdcall *v7)(int, int); // edi
  int v8; // eax
  int Interface; // eax
  unsigned int (__stdcall *v10)(int); // ebx
  _DWORD *v12; // [esp+10h] [ebp-1Ch]
  int v13; // [esp+18h] [ebp-14h] BYREF
  _DWORD **v14; // [esp+1Ch] [ebp-10h] BYREF
  int v15; // [esp+28h] [ebp-4h]

  v14 = this;
  v15 = 0;
  v13 = 4;
  if ( a5 )
    *a5 = 0;
  v6 = (*(int (__thiscall **)(_DWORD, _DWORD *, int, int, int *))(*this[73] + 12))(
         *(_DWORD *)(*this[73] + 12),
         this[73],
         a2,
         4,
         a4);
  if ( v6 >= 0 )
  {
    v14 = (_DWORD **)v14[72];
    Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_da525af57296d93a9f77d135def4c0b5_ &,int &>(
      &v14,
      &a6,
      &v13);
    LOBYTE(v15) = 1;
    if ( v12 )
    {
      v6 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>::RuntimeClassInitialize(v12);
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)*a4 + 112))(*(_DWORD *)(*(_DWORD *)*a4 + 112), *a4);
        if ( v6 >= 0 )
        {
          v7 = *(int (__stdcall **)(int, int))(*v12 + 12);
          v8 = v7 == CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>::OnCurveChanged
             ? CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>::OnCurveChanged(
                 (int)v12,
                 *a4)
             : ((int (__thiscall *)(int (__stdcall *)(int, int)))v7)(v7);
          v6 = v8;
          if ( v8 >= 0 )
          {
            if ( a5 )
            {
              if ( *(int (__stdcall **)(_DWORD, _DWORD, _DWORD))*v12 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::QueryInterface(
                              v12,
                              &_GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                              a5);
              else
                Interface = (*(int (__thiscall **)(_DWORD))*v12)(*(_DWORD *)*v12);
              v6 = Interface;
            }
          }
        }
      }
    }
    else
    {
      v6 = -2147024882;
    }
    LOBYTE(v15) = 0;
    if ( v12 )
    {
      v10 = *(unsigned int (__stdcall **)(int))(*v12 + 8);
      if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release((int)v12);
      else
        ((void (__thiscall *)(_DWORD))v10)(*(_DWORD *)(*v12 + 8));
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a6);
  return v6;
}
