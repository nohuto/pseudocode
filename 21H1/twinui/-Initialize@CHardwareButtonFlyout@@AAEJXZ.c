/*
 * XREFs of ?Initialize@CHardwareButtonFlyout@@AAEJXZ @ 0x103C0878
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafeElementListenerCB@@@Z @ 0x101A9EB1 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafe.c)
 *     ?Create@CDUIHost@@SGJPAUHWND__@@_NIPAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x103C0451 (-Create@CDUIHost@@SGJPAUHWND__@@_NIPAVElement@DirectUI@@PAKPAPAV34@@Z.c)
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QAEJXZ @ 0x103C0C39 (-InitializeEndpointDevices@CHardwareButtonFlyout@@QAEJXZ.c)
 *     ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x103C1476 (-Register@-$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCDUIHost@@@3@@D.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QAEXXZ @ 0x103C19AC (-SetActiveTime@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QAEXXZ @ 0x103C19CF (-SetBorder@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AAEJXZ @ 0x103C29A3 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AAEJXZ.c)
 *     _IsolationAwareLoadLibraryExW@12 @ 0x103C2F31 (_IsolationAwareLoadLibraryExW@12.c)
 *     ??0CTransportControlsElement@@QAE@PAVCHardwareButtonFlyout@@@Z @ 0x103C3DD6 (--0CTransportControlsElement@@QAE@PAVCHardwareButtonFlyout@@@Z.c)
 *     ?Initialize@CTransportControlsElement@@QAEJPAUHWND__@@_N@Z @ 0x103C40FF (-Initialize@CTransportControlsElement@@QAEJPAUHWND__@@_N@Z.c)
 *     ?LoadElements@CTransportControlsElement@@QAEJPAVCDUIHost@@@Z @ 0x103C417C (-LoadElements@CTransportControlsElement@@QAEJPAVCDUIHost@@@Z.c)
 */

int __thiscall CHardwareButtonFlyout::Initialize(CHardwareButtonFlyout *this)
{
  int Elements; // esi
  HWND v3; // ecx
  DirectUI::Element **v4; // ebx
  HWND HWND; // eax
  struct HGADGET__ *DisplayNode; // eax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // eax
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // eax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // eax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  CTransportControlsElement *v21; // eax
  CTransportControlsElement *v22; // eax
  int v23; // eax
  signed int LastError; // eax
  bool v25; // sf
  int v26; // ecx
  int Library; // eax
  HWND v28; // eax
  LONG v29; // eax
  HWND v31; // [esp-10h] [ebp-20h]
  int v32; // [esp-Ch] [ebp-1Ch]
  bool v33; // [esp-Ch] [ebp-1Ch]
  int v34; // [esp-8h] [ebp-18h]
  int v35; // [esp-4h] [ebp-14h]
  unsigned int *v36; // [esp+0h] [ebp-10h]
  struct DirectUI::Element **v37; // [esp+4h] [ebp-Ch]
  unsigned int v38; // [esp+Ch] [ebp-4h] BYREF

  Elements = 0;
  if ( (int)DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register(
              v32,
              v34,
              v35) < 0 )
    goto LABEL_13;
  v4 = (DirectUI::Element **)((char *)this + 52);
  v33 = (char)v3;
  v31 = v3;
  HWND = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 12));
  Elements = CDUIHost::Create(HWND, v31, v33, &v38, (CHardwareButtonFlyout *)((char *)this + 52), v36, v37);
  if ( Elements >= 0 )
  {
    *((_DWORD *)*v4 + 67) = this;
    DirectUI::Element::SetActive(*v4, 3);
    DirectUI::Element::SetVisible(*v4, 1);
    DirectUI::Element::EnableUiaEvents(*v4, 1);
    DirectUI::NativeHWNDHost::Host(*((DirectUI::NativeHWNDHost **)this + 12), *v4);
    DisplayNode = DirectUI::Element::GetDisplayNode(*v4);
    AddLayeredRef(DisplayNode);
    DirectUI::Element::EndDefer(*v4, v38);
    v7 = StrToID(L"AudioSliderTrackFill");
    *((_DWORD *)this + 37) = DirectUI::Element::FindDescendent(*v4, v7);
    v8 = StrToID(L"TouchSlider_Track");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 37), v8);
    DirectUI::Element::SetActive(Descendent, 13);
    v10 = StrToID(L"TouchSlider_Thumb");
    v11 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 37), v10);
    DirectUI::Element::SetActive(v11, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((DirectUI::TouchSlider **)this + 37), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((DirectUI::TouchSlider **)this + 37));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((DirectUI::TouchSlider **)this + 37), 1);
    DirectUI::TouchSlider::SetRangeMin(*((DirectUI::TouchSlider **)this + 37), 0);
    DirectUI::TouchSlider::SetRangeMax(*((DirectUI::TouchSlider **)this + 37), 100);
    DirectUI::TouchSlider::SetStepCount(*((DirectUI::TouchSlider **)this + 37), 100);
    CSafeElementListenerPtr<DirectUI::Element>::AssignListener((_DWORD *)this + 38, *((_DWORD *)this + 37), (int)this);
    v12 = StrToID(L"BrightnessSliderTrackFill");
    *((_DWORD *)this + 42) = DirectUI::Element::FindDescendent(*v4, v12);
    v13 = StrToID(L"TouchSlider_Track");
    v14 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 42), v13);
    DirectUI::Element::SetActive(v14, 13);
    v15 = StrToID(L"TouchSlider_Thumb");
    v16 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 42), v15);
    DirectUI::Element::SetActive(v16, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((DirectUI::TouchSlider **)this + 42), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((DirectUI::TouchSlider **)this + 42));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((DirectUI::TouchSlider **)this + 42), 1);
    DirectUI::TouchSlider::SetRangeMin(*((DirectUI::TouchSlider **)this + 42), 0);
    DirectUI::TouchSlider::SetRangeMax(*((DirectUI::TouchSlider **)this + 42), 100);
    DirectUI::TouchSlider::SetStepCount(*((DirectUI::TouchSlider **)this + 42), 100);
    DirectUI::TouchSlider::RemoveRichDuiTooltip(*((DirectUI::TouchSlider **)this + 42));
    CSafeElementListenerPtr<DirectUI::Element>::AssignListener((_DWORD *)this + 43, *((_DWORD *)this + 42), (int)this);
    v17 = StrToID(L"VolumeStatusElement");
    *((_DWORD *)this + 47) = DirectUI::Element::FindDescendent(*v4, v17);
    v18 = StrToID(L"AutoLockIconElement");
    *((_DWORD *)this + 48) = DirectUI::Element::FindDescendent(*v4, v18);
    v19 = StrToID(L"AirplaneIconElement");
    *((_DWORD *)this + 49) = DirectUI::Element::FindDescendent(*v4, v19);
    v20 = StrToID(L"BrightnessIconElement");
    *((_DWORD *)this + 50) = DirectUI::Element::FindDescendent(*v4, v20);
    v21 = (CTransportControlsElement *)*((_DWORD *)this + 11);
    if ( v21
      || ((v22 = (CTransportControlsElement *)operator new(0x40u)) == 0
        ? (v21 = 0)
        : (v21 = CTransportControlsElement::CTransportControlsElement(v22, this)),
          (*((_DWORD *)this + 11) = v21) != 0) )
    {
      Elements = CTransportControlsElement::LoadElements(v21, *v4);
    }
    else
    {
      Elements = -2147024882;
    }
    CHardwareButtonFlyout::_SubscribeToLockScreenWNF(this);
    CHardwareButtonFlyout::SetBorder(this);
    if ( Elements >= 0 )
    {
LABEL_13:
      CHardwareButtonFlyout::SetActiveTime(this);
      v23 = SHCreateWorkerWindowW(TimerProc, -3, 0, 0, 0, 0);
      *((_DWORD *)this + 15) = v23;
      if ( !v23 )
        Elements = -2147024882;
      if ( Elements >= 0 )
      {
        SetLastError(0);
        if ( !SetWindowLongW(*((HWND *)this + 15), -21, (LONG)this) )
        {
          LastError = GetLastError();
          Elements = LastError;
          v25 = LastError < 0;
          if ( LastError <= 0 )
          {
LABEL_18:
            if ( !v25 )
            {
              Elements = CHardwareButtonFlyout::InitializeEndpointDevices(this);
              if ( Elements >= 0 )
              {
                Library = IsolationAwareLoadLibraryExW(v26);
                *((_DWORD *)this + 22) = Library;
                if ( !Library )
                  Elements = -2147467259;
                if ( Elements >= 0 )
                {
                  v28 = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 12));
                  v29 = GetWindowLongW(v28, -20) & 0x400000;
                  *((_DWORD *)this + 60) = v29 != 0;
                  Elements = CTransportControlsElement::Initialize(
                               *((CTransportControlsElement **)this + 11),
                               *((HWND *)this + 14),
                               v29 != 0);
                  if ( Elements >= 0 )
                    *((_BYTE *)this + 132) = 1;
                }
              }
            }
            return Elements;
          }
          Elements = (unsigned __int16)LastError | 0x80070000;
        }
        v25 = Elements < 0;
        goto LABEL_18;
      }
    }
  }
  return Elements;
}
