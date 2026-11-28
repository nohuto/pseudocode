/*
 * XREFs of ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DD25
 * Callers:
 *     ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompShellTabThumbnail@@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022B9C2 (--$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@A.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E1490 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUIS.c)
 *     ??$?4UIPopupWindow@@@?$ComPtr@UIPopupBase@@@WRL@Microsoft@@QAEAAV012@PAUIPopupWindow@@@Z @ 0x100E38E1 (--$-4UIPopupWindow@@@-$ComPtr@UIPopupBase@@@WRL@Microsoft@@QAEAAV012@PAUIPopupWindow@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContractManager@@@Z @ 0x100EB6F0 (--4-$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContrac.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 *     ??4?$ComPtr@VCMouseGestureProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x101E24D0 (--4-$ComPtr@VCMouseGestureProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     ??$RunWhenComplete@UIUnknown@@PAU?$IAsyncOperation@PAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@V_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@@details@wil@@YGJPAU?$IAsyncOperation@PAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@$$QAV_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@@Z @ 0x1022BB0B (--$RunWhenComplete@UIUnknown@@PAU-$IAsyncOperation@PAVTabThumbnail@Tabs@ComposableShell@Internal.c)
 *     ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AAEJUColor@UI@Windows@@ABUtagSIZE@@@Z @ 0x1022CC0F (-CreatePlaceholderVisual@CDCompShellTabThumbnail@@AAEJUColor@UI@Windows@@ABUtagSIZE@@@Z.c)
 *     ?GetSize@CDCompShellTabThumbnail@@AAEJPBUtagSIZE@@PBUtagRECT@@PAU2@@Z @ 0x1022D108 (-GetSize@CDCompShellTabThumbnail@@AAEJPBUtagSIZE@@PBUtagRECT@@PAU2@@Z.c)
 */

void *__thiscall CDCompShellTabThumbnail::RuntimeClassInitialize(
        int *this,
        int a2,
        int a3,
        _DWORD **a4,
        struct tagSIZE *a5,
        struct tagRECT *a6,
        struct IDCompThumbnailParent *a7,
        struct ISwitchThumbnailDeviceManager *a8,
        struct ISwitchThumbnailFactory *a9)
{
  struct ISwitchThumbnailDeviceManager *v10; // edi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  _DWORD **v14; // esi
  void *Size; // edi
  int v16; // edx
  int v17; // edi
  void *v18; // eax
  int v19; // edx
  int v20; // eax
  unsigned int v22; // [esp+0h] [ebp-38h]
  const char *v23; // [esp+4h] [ebp-34h]
  int v24; // [esp+8h] [ebp-30h]
  float cx; // [esp+10h] [ebp-28h] BYREF
  float cy; // [esp+14h] [ebp-24h] BYREF
  struct tagSIZE v27; // [esp+18h] [ebp-20h] BYREF
  unsigned int v28; // [esp+20h] [ebp-18h] BYREF
  int *v29; // [esp+24h] [ebp-14h] BYREF
  int v30[3]; // [esp+28h] [ebp-10h] BYREF
  int v31; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v10 = a8;
  v31 = 0;
  v11 = (*(int (__thiscall **)(_DWORD, struct ISwitchThumbnailDeviceManager *))(*(_DWORD *)a8 + 48))(
          *(_DWORD *)(*(_DWORD *)a8 + 48),
          a8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(this + 98, v11);
  v12 = (*(int (__thiscall **)(_DWORD, struct ISwitchThumbnailDeviceManager *))(*(_DWORD *)v10 + 44))(
          *(_DWORD *)(*(_DWORD *)v10 + 44),
          v10);
  Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=(this + 99, v12);
  v13 = (*(int (__thiscall **)(_DWORD, struct ISwitchThumbnailDeviceManager *))(*(_DWORD *)v10 + 40))(
          *(_DWORD *)(*(_DWORD *)v10 + 40),
          v10);
  Microsoft::WRL::ComPtr<IPopupBase>::operator=<IPopupWindow>(this + 72, v13);
  this[101] = a2;
  Microsoft::WRL::ComPtr<CMouseGestureProvider>::operator=(this + 96, (char *)&a3);
  v14 = a4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 97);
  Size = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v14)(
                   **v14,
                   v14,
                   &_GUID_f4802347_0e7c_4380_ae07_b47ff6237e09,
                   this + 97);
  if ( (int)Size < 0 )
  {
    v16 = 2304;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v16,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      Size,
      v22,
      v23,
      v24);
    goto LABEL_20;
  }
  Size = CDCompShellTabThumbnail::GetSize((CDCompShellTabThumbnail *)this, a5, a6, &v27);
  if ( (int)Size < 0 )
  {
    v16 = 2307;
    goto LABEL_9;
  }
  Size = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)this[96] + 160))(
                   *(_DWORD *)(*(_DWORD *)this[96] + 160),
                   this[96],
                   &v28);
  if ( (int)Size < 0 )
  {
    v16 = 2311;
    goto LABEL_9;
  }
  Size = CDCompShellTabThumbnail::CreatePlaceholderVisual(this, v28, &v27.cx);
  if ( (int)Size < 0 )
  {
    v16 = 2312;
    goto LABEL_9;
  }
  v30[0] = 0;
  cx = (float)v27.cx;
  cy = (float)v27.cy;
  LOBYTE(v31) = 1;
  v17 = this[97];
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v30);
  v18 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, int, int, float, float, int *))(*(_DWORD *)v17 + 12))(
                  *(_DWORD *)(*(_DWORD *)v17 + 12),
                  v17,
                  this[96],
                  this[98],
                  this[99],
                  this[101],
                  COERCE_FLOAT(LODWORD(cx)),
                  COERCE_FLOAT(LODWORD(cy)),
                  v30);
  Size = v18;
  if ( (int)v18 >= 0 )
  {
    v29 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v29);
    v29 = 0;
    cx = *(float *)&this;
    cy = *(float *)&this;
    LOBYTE(v31) = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
    Size = (void *)wil::details::RunWhenComplete<IUnknown,Windows::Foundation::IAsyncOperation<Windows::Internal::ComposableShell::Tabs::TabThumbnail *> *,_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_>(
                     v30[0],
                     (int)&cx);
    if ( (int)Size >= 0 )
    {
      Size = CDCompAbstractThumbnail::RuntimeClassInitialize((CDCompAbstractThumbnail *)this, &v27, a7, a8, a9);
      if ( (int)Size >= 0 )
      {
        Size = 0;
        goto LABEL_18;
      }
      v19 = 2327;
    }
    else
    {
      v19 = 2325;
    }
    wil::details::in1diag3::Return_Hr(
      v19,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      Size,
      v22,
      v23,
      v24);
LABEL_18:
    LOBYTE(v31) = 7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&cy);
    LOBYTE(v31) = 1;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    2316,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    v18,
    v22,
    v23,
    v24);
LABEL_19:
  LOBYTE(v31) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v30);
LABEL_20:
  v31 = 8;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&a4);
  v20 = a3;
  if ( a3 )
  {
    a3 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
  }
  return Size;
}
