/*
 * XREFs of ??$_InitializeVariable@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@Z @ 0x1022BC60
 * Callers:
 *     ?SetBorder@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailBorderMode@@@Z @ 0x1022E090 (-SetBorder@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailBorderMode@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Make@V?$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@PAUISwitchThumbnailDeviceManager@@PAUIDCompositionDesktopDevice@@AAV_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@AAH@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@@12@$$QAPAUISwitchThumbnailDeviceManager@@$$QAPAUIDCompositionDesktopDevice@@AAV_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@AAH@Z @ 0x1022B8C9 (--$Make@V-$CVariableCurveChangeHandler@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstra.c)
 *     ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@QAEJXZ @ 0x1022DC36 (-RuntimeClassInitialize@-$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_.c)
 */

int __thiscall CDCompAbstractThumbnail::_InitializeVariable<_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_>(
        _DWORD *this,
        int a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5,
        int a6)
{
  int v6; // edi
  _DWORD *v7; // ecx
  _DWORD **v8; // esi
  int v10; // [esp-10h] [ebp-3Ch]
  _DWORD **v11; // [esp+10h] [ebp-1Ch] BYREF
  int v12; // [esp+14h] [ebp-18h] BYREF
  int v13; // [esp+18h] [ebp-14h] BYREF
  _DWORD *v14; // [esp+1Ch] [ebp-10h] BYREF
  int v15; // [esp+28h] [ebp-4h]

  v14 = this;
  v15 = 0;
  v13 = 2;
  if ( a5 )
    *a5 = 0;
  v10 = this[73];
  v6 = (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD *))(*(_DWORD *)v10 + 12))(
         *(_DWORD *)(*(_DWORD *)v10 + 12),
         v10,
         a2,
         2,
         a4);
  if ( v6 >= 0 )
  {
    v7 = v14;
    v14 = (_DWORD *)v14[72];
    v12 = v7[70];
    Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_ &,int &>(
      &v11,
      &v12,
      &v14,
      (int)&a6,
      &v13);
    LOBYTE(v15) = 1;
    v8 = v11;
    if ( v11 )
    {
      v6 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_40849f8ac61d148178491aa675ce474e_>::RuntimeClassInitialize(v11);
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD **))(*(_DWORD *)*a4 + 112))(
               *(_DWORD *)(*(_DWORD *)*a4 + 112),
               *a4,
               v8);
        if ( v6 >= 0 )
        {
          v6 = ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD))(*v8)[3])((*v8)[3], v8, *a4);
          if ( v6 >= 0 )
          {
            if ( a5 )
              v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v8)(
                     **v8,
                     v8,
                     &_GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                     a5);
          }
        }
      }
    }
    else
    {
      v6 = -2147024882;
    }
    LOBYTE(v15) = 0;
    if ( v8 )
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v8)[2])((*v8)[2], v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a6);
  return v6;
}
