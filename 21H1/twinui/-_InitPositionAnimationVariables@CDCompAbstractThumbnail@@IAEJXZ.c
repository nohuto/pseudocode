/*
 * XREFs of ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IAEJXZ @ 0x100E21B6
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E0680 (-SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AAEJNNPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x10133C0C (-_SetScale@CDCompAbstractThumbnail@@AAEJNNPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailBorderMode@@@Z @ 0x1022E090 (-SetBorder@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E910 (-Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStorybo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_InitializeVariable@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@Z @ 0x101329D1 (--$_InitializeVariable@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCompAbstractThumbnail@@AAE.c)
 *     ??$_InitializeVariable@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@Z @ 0x10132AE4 (--$_InitializeVariable@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@AAE.c)
 *     ??0_lambda_a741aed501ba1d0f113cbfddfefab93c_@@QAE@ABV?$ComPtr@UIDCompositionScaleTransform@@@WRL@Microsoft@@@Z @ 0x10132CDB (--0_lambda_a741aed501ba1d0f113cbfddfefab93c_@@QAE@ABV-$ComPtr@UIDCompositionScaleTransform@@@WRL.c)
 */

void *__thiscall CDCompAbstractThumbnail::_InitPositionAnimationVariables(CDCompAbstractThumbnail *this)
{
  int v2; // esi
  int v3; // ecx
  _DWORD *v4; // eax
  int v5; // ecx
  void *v6; // eax
  void *v7; // edi
  int v9; // esi
  int v10; // ecx
  _DWORD *v11; // eax
  int v12; // ecx
  void *v13; // eax
  CDCompAbstractThumbnail *v14; // [esp-4h] [ebp-2Ch] BYREF
  unsigned int v15; // [esp+0h] [ebp-28h]
  const char *v16; // [esp+4h] [ebp-24h]
  int v17; // [esp+8h] [ebp-20h]
  int v18; // [esp+14h] [ebp-14h] BYREF
  int v19[3]; // [esp+18h] [ebp-10h] BYREF
  int v20; // [esp+24h] [ebp-4h]

  if ( !*((_DWORD *)this + 77) )
  {
    v2 = *((_DWORD *)this + 2);
    v18 = v2;
    if ( v2 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
    v20 = 0;
    v14 = (CDCompAbstractThumbnail *)v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v14);
    v3 = *((_DWORD *)this + 16);
    if ( v3 )
    {
      *((_DWORD *)this + 16) = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    }
    v4 = (_DWORD *)((char *)this + 308);
    v5 = *((_DWORD *)this + 77);
    if ( v5 )
    {
      *v4 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      v4 = (_DWORD *)((char *)this + 308);
    }
    v6 = (void *)CDCompAbstractThumbnail::_InitializeVariable<_lambda_8a6fbee680c1cff9ba98d4520f88834e_>(
                   (char *)this + 328,
                   (char *)this + 64,
                   v4,
                   (char *)this + 64,
                   (char)v14);
    v7 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v6,
        v15,
        v16,
        v17);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      return v7;
    }
    v20 = -1;
    if ( v2 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  if ( !*((_DWORD *)this + 75) )
  {
    v9 = *((_DWORD *)this + 11);
    v19[0] = v9;
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
    v14 = this;
    v20 = 1;
    _lambda_a741aed501ba1d0f113cbfddfefab93c_::_lambda_a741aed501ba1d0f113cbfddfefab93c_(v19);
    v10 = *((_DWORD *)this + 17);
    if ( v10 )
    {
      *((_DWORD *)this + 17) = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    v11 = (_DWORD *)((char *)this + 300);
    v12 = *((_DWORD *)this + 75);
    if ( v12 )
    {
      *v11 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      v11 = (_DWORD *)((char *)this + 300);
    }
    v13 = (void *)CDCompAbstractThumbnail::_InitializeVariable<_lambda_a741aed501ba1d0f113cbfddfefab93c_>(
                    (char *)this + 344,
                    (char *)this + 68,
                    v11,
                    (char *)this + 68,
                    (char)v14);
    v7 = v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v13,
        v15,
        v16,
        v17);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
      return v7;
    }
    v20 = -1;
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return 0;
}
