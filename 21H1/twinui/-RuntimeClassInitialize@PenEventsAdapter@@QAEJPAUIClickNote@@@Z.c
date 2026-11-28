/*
 * XREFs of ?RuntimeClassInitialize@PenEventsAdapter@@QAEJPAUIClickNote@@@Z @ 0x10352977
 * Callers:
 *     ??$MakeAndInitialize@VPenEventsAdapter@@V1@AAPAUIClickNote@@@Details@WRL@Microsoft@@YGJPAPAVPenEventsAdapter@@AAPAUIClickNote@@@Z @ 0x10352492 (--$MakeAndInitialize@VPenEventsAdapter@@V1@AAPAUIClickNote@@@Details@WRL@Microsoft@@YGJPAPAVPenE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPenTailButtonClickedEventArgs@2345@@Foundation@Windows@ABI@@PAVPenEventsAdapter@@P85@AEJPAUIPenButtonListener@Input@Devices@34@PAUIPenTailButtonClickedEventArgs@7834@@Z@wil@@YG?AV?$ComPtr@U?$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPenTailButtonClickedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QAPAVPenEventsAdapter@@$$QAP84@AEJPAUIPenButtonListener@Input@Devices@Windows@ABI@@PAUIPenTailButtonClickedEventArgs@6789@@Z@Z @ 0x10352336 (--$MakeAgileCallback@U-$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPe.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPenTailButtonDoubleClickedEventArgs@2345@@Foundation@Windows@ABI@@PAVPenEventsAdapter@@P85@AEJPAUIPenButtonListener@Input@Devices@34@PAUIPenTailButtonDoubleClickedEventArgs@7834@@Z@wil@@YG?AV?$ComPtr@U?$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPenTailButtonDoubleClickedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QAPAVPenEventsAdapter@@$$QAP84@AEJPAUIPenButtonListener@Input@Devices@Windows@ABI@@PAUIPenTailButtonDoubleClickedEventArgs@6789@@Z@Z @ 0x103523AA (--$MakeAgileCallback@U-$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Window_ea_103523AA.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPenTailButtonLongPressedEventArgs@2345@@Foundation@Windows@ABI@@PAVPenEventsAdapter@@P85@AEJPAUIPenButtonListener@Input@Devices@34@PAUIPenTailButtonLongPressedEventArgs@7834@@Z@wil@@YG?AV?$ComPtr@U?$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPenTailButtonLongPressedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QAPAVPenEventsAdapter@@$$QAP84@AEJPAUIPenButtonListener@Input@Devices@Windows@ABI@@PAUIPenTailButtonLongPressedEventArgs@6789@@Z@Z @ 0x1035241E (--$MakeAgileCallback@U-$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Window_ea_1035241E.c)
 */

void *__thiscall PenEventsAdapter::RuntimeClassInitialize(PenEventsAdapter *this, struct IClickNote *a2)
{
  int v3; // esi
  void *ActivationFactory; // edi
  int v5; // esi
  void *v6; // eax
  void *v7; // eax
  void *v8; // eax
  int (__thiscall *v9)(_DWORD, _DWORD, int, char *); // ecx
  void *v10; // eax
  int (__thiscall *v11)(_DWORD, _DWORD, int, char *); // ecx
  void *v12; // eax
  int (__thiscall *v13)(_DWORD, _DWORD, int, char *); // ecx
  void *v14; // eax
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  unsigned int v19; // [esp+0h] [ebp-70h]
  const char *v20; // [esp+4h] [ebp-6Ch]
  int v21; // [esp+8h] [ebp-68h]
  _DWORD v22[2]; // [esp+10h] [ebp-60h] BYREF
  _DWORD v23[2]; // [esp+18h] [ebp-58h] BYREF
  _DWORD v24[2]; // [esp+20h] [ebp-50h] BYREF
  PenEventsAdapter *v25; // [esp+28h] [ebp-48h] BYREF
  PenEventsAdapter *v26; // [esp+2Ch] [ebp-44h] BYREF
  PenEventsAdapter *v27; // [esp+30h] [ebp-40h] BYREF
  int v28; // [esp+34h] [ebp-3Ch] BYREF
  int v29; // [esp+38h] [ebp-38h] BYREF
  int v30; // [esp+3Ch] [ebp-34h] BYREF
  int v31; // [esp+40h] [ebp-30h] BYREF
  _DWORD **v32; // [esp+44h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+48h] [ebp-28h] BYREF
  int v34; // [esp+5Ch] [ebp-14h]
  int v35; // [esp+6Ch] [ebp-4h]
  int retaddr; // [esp+74h] [ebp+4h]

  *((_DWORD *)this + 4) = a2;
  v31 = 0;
  v35 = 0;
  v34 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Devices.Input.PenButtonListenerPartner",
    0x38u,
    0x37u);
  LOBYTE(v35) = 1;
  v3 = v34;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
  ActivationFactory = (void *)RoGetActivationFactory(v3, &_GUID_6f8d31e6_8b2e_5cbf_a503_706f265eeded, &v31);
  LOBYTE(v35) = 0;
  v34 = 0;
  if ( (int)ActivationFactory >= 0 )
  {
    v32 = 0;
    LOBYTE(v35) = 2;
    v5 = v31;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v5 + 24))(
                   *(_DWORD *)(*(_DWORD *)v5 + 24),
                   v5,
                   &v32);
    ActivationFactory = v6;
    if ( (int)v6 >= 0 )
    {
      v7 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int))(*v32)[6])((*v32)[6], v32, 1);
      ActivationFactory = v7;
      if ( (int)v7 >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
        v8 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, char *))**v32)(
                       **v32,
                       v32,
                       &_GUID_8245c376_1ee3_53f7_b1f7_8334a16f2815,
                       (char *)this + 12);
        ActivationFactory = v8;
        if ( (int)v8 >= 0 )
        {
          v24[1] = 0;
          v24[0] = PenEventsAdapter::OnTailButtonClicked;
          v27 = this;
          wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs *>,PenEventsAdapter *,long (__thiscall PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonClickedEventArgs *)>(
            &v28,
            (int *)&v27,
            v24);
          LOBYTE(v35) = 3;
          v9 = *(int (__thiscall **)(_DWORD, _DWORD, int, char *))(**((_DWORD **)this + 3) + 36);
          v10 = (void *)v9(v9, *((_DWORD *)this + 3), v28, (char *)this + 24);
          ActivationFactory = v10;
          if ( (int)v10 >= 0 )
          {
            v23[1] = 0;
            v23[0] = PenEventsAdapter::OnTailButtonDoubleClicked;
            v26 = this;
            wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *>,PenEventsAdapter *,long (__thiscall PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs *)>(
              &v29,
              (int *)&v26,
              v23);
            LOBYTE(v35) = 4;
            v11 = *(int (__thiscall **)(_DWORD, _DWORD, int, char *))(**((_DWORD **)this + 3) + 44);
            v12 = (void *)v11(v11, *((_DWORD *)this + 3), v29, (char *)this + 32);
            ActivationFactory = v12;
            if ( (int)v12 >= 0 )
            {
              v22[1] = 0;
              v22[0] = PenEventsAdapter::OnTailButtonLongPressed;
              v25 = this;
              wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonLongPressedEventArgs *>,PenEventsAdapter *,long (__thiscall PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonLongPressedEventArgs *)>(
                &v30,
                (int *)&v25,
                v22);
              LOBYTE(v35) = 5;
              v13 = *(int (__thiscall **)(_DWORD, _DWORD, int, char *))(**((_DWORD **)this + 3) + 52);
              v14 = (void *)v13(v13, *((_DWORD *)this + 3), v30, (char *)this + 40);
              ActivationFactory = v14;
              if ( (int)v14 >= 0 )
                ActivationFactory = 0;
              else
                wil::details::in1diag3::Return_Hr(
                  103,
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
                  v14,
                  v19,
                  v20,
                  v21);
              LOBYTE(v35) = 4;
              v15 = v30;
              if ( v30 )
              {
                v30 = 0;
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                101,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
                v12,
                v19,
                v20,
                v21);
            }
            LOBYTE(v35) = 3;
            v16 = v29;
            if ( v29 )
            {
              v29 = 0;
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              99,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
              v10,
              v19,
              v20,
              v21);
          }
          LOBYTE(v35) = 2;
          v17 = v28;
          if ( v28 )
          {
            v28 = 0;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            95,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
            v8,
            v19,
            v20,
            v21);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          91,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
          v7,
          v19,
          v20,
          v21);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        87,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
        v6,
        v19,
        v20,
        v21);
    }
    LOBYTE(v35) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      84,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
      ActivationFactory,
      v19,
      v20,
      v21);
  }
  v35 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
  return ActivationFactory;
}
