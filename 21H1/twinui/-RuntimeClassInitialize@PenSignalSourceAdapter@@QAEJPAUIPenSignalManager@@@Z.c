/*
 * XREFs of ?RuntimeClassInitialize@PenSignalSourceAdapter@@QAEJPAUIPenSignalManager@@@Z @ 0x103551C7
 * Callers:
 *     ??$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AAPAUIPenSignalManager@@@Details@WRL@Microsoft@@YGJPAPAVPenSignalSourceAdapter@@AAPAUIPenSignalManager@@@Z @ 0x10354E3E (--$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AAPAUIPenSignalManager@@@Details@WRL@Microsoft@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PAVPenDockListener@Input@Devices@Windows@ABI@@PAVPenDockedEventArgs@2345@@Foundation@Windows@ABI@@PAVPenSignalSourceAdapter@@P85@AEJPAUIPenDockListener@Input@Devices@34@PAUIPenDockedEventArgs@7834@@Z@wil@@YG?AV?$ComPtr@U?$ITypedEventHandler@PAVPenDockListener@Input@Devices@Windows@ABI@@PAVPenDockedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QAPAVPenSignalSourceAdapter@@$$QAP84@AEJPAUIPenDockListener@Input@Devices@Windows@ABI@@PAUIPenDockedEventArgs@6789@@Z@Z @ 0x10354D56 (--$MakeAgileCallback@U-$ITypedEventHandler@PAVPenDockListener@Input@Devices@Windows@ABI@@PAVPenD.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PAVPenDockListener@Input@Devices@Windows@ABI@@PAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@PAVPenSignalSourceAdapter@@P85@AEJPAUIPenDockListener@Input@Devices@34@PAUIPenUndockedEventArgs@7834@@Z@wil@@YG?AV?$ComPtr@U?$ITypedEventHandler@PAVPenDockListener@Input@Devices@Windows@ABI@@PAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QAPAVPenSignalSourceAdapter@@$$QAP84@AEJPAUIPenDockListener@Input@Devices@Windows@ABI@@PAUIPenUndockedEventArgs@6789@@Z@Z @ 0x10354DCA (--$MakeAgileCallback@U-$ITypedEventHandler@PAVPenDockListener@Input@Devices@Windows@ABI@@PAVPenU.c)
 */

void *__thiscall PenSignalSourceAdapter::RuntimeClassInitialize(
        PenSignalSourceAdapter *this,
        struct IPenSignalManager *a2)
{
  int v3; // esi
  void *ActivationFactory; // eax
  void *v5; // edi
  int v6; // esi
  void *v7; // eax
  void *v8; // eax
  void *v9; // eax
  int (__thiscall *v10)(_DWORD, _DWORD, int, char *); // ecx
  void *v11; // eax
  int (__thiscall *v12)(_DWORD, _DWORD, int, char *); // ecx
  void *v13; // eax
  int v14; // ecx
  int v15; // ecx
  unsigned int v17; // [esp+0h] [ebp-60h]
  const char *v18; // [esp+4h] [ebp-5Ch]
  int v19; // [esp+8h] [ebp-58h]
  _DWORD v20[2]; // [esp+10h] [ebp-50h] BYREF
  _DWORD v21[2]; // [esp+18h] [ebp-48h] BYREF
  PenSignalSourceAdapter *v22; // [esp+20h] [ebp-40h] BYREF
  PenSignalSourceAdapter *v23; // [esp+24h] [ebp-3Ch] BYREF
  int v24; // [esp+28h] [ebp-38h] BYREF
  int v25; // [esp+2Ch] [ebp-34h] BYREF
  int v26; // [esp+30h] [ebp-30h] BYREF
  _DWORD **v27; // [esp+34h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+38h] [ebp-28h] BYREF
  int v29; // [esp+4Ch] [ebp-14h]
  int v30; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  *((_DWORD *)this + 4) = a2;
  v26 = 0;
  v30 = 0;
  v29 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Devices.Input.PenDockListenerPartner",
    0x36u,
    0x35u);
  v3 = v29;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  ActivationFactory = (void *)RoGetActivationFactory(v3, &_GUID_3a9a0701_3c7e_5871_9d5a_9f0c1e437748, &v26);
  v5 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v27 = 0;
    LOBYTE(v30) = 1;
    v6 = v26;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v6 + 24))(
                   *(_DWORD *)(*(_DWORD *)v6 + 24),
                   v6,
                   &v27);
    v5 = v7;
    if ( (int)v7 >= 0 )
    {
      v8 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int))(*v27)[6])((*v27)[6], v27, 2);
      v5 = v8;
      if ( (int)v8 >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
        v9 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, char *))**v27)(
                       **v27,
                       v27,
                       &_GUID_759f4d90_1dc0_55cb_ad18_b9101456f592,
                       (char *)this + 12);
        v5 = v9;
        if ( (int)v9 >= 0 )
        {
          v21[1] = 0;
          v21[0] = PenSignalSourceAdapter::OnDocked;
          v23 = this;
          wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *>,PenSignalSourceAdapter *,long (__thiscall PenSignalSourceAdapter::*)(ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenDockedEventArgs *)>(
            &v24,
            (int *)&v23,
            v21);
          LOBYTE(v30) = 2;
          v10 = *(int (__thiscall **)(_DWORD, _DWORD, int, char *))(**((_DWORD **)this + 3) + 36);
          v11 = (void *)v10(v10, *((_DWORD *)this + 3), v24, (char *)this + 24);
          v5 = v11;
          if ( (int)v11 >= 0 )
          {
            v20[1] = 0;
            v20[0] = PenSignalSourceAdapter::OnUndocked;
            v22 = this;
            wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *>,PenSignalSourceAdapter *,long (__thiscall PenSignalSourceAdapter::*)(ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenUndockedEventArgs *)>(
              &v25,
              (int *)&v22,
              v20);
            LOBYTE(v30) = 3;
            v12 = *(int (__thiscall **)(_DWORD, _DWORD, int, char *))(**((_DWORD **)this + 3) + 44);
            v13 = (void *)v12(v12, *((_DWORD *)this + 3), v25, (char *)this + 32);
            v5 = v13;
            if ( (int)v13 >= 0 )
              v5 = 0;
            else
              wil::details::in1diag3::Return_Hr(
                93,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
                v13,
                v17,
                v18,
                v19);
            LOBYTE(v30) = 2;
            v14 = v25;
            if ( v25 )
            {
              v25 = 0;
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              91,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
              v11,
              v17,
              v18,
              v19);
          }
          LOBYTE(v30) = 1;
          v15 = v24;
          if ( v24 )
          {
            v24 = 0;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            87,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
            v9,
            v17,
            v18,
            v19);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          83,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
          v8,
          v17,
          v18,
          v19);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        79,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
        v7,
        v17,
        v18,
        v19);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      76,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      ActivationFactory,
      v17,
      v18,
      v19);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  return v5;
}
