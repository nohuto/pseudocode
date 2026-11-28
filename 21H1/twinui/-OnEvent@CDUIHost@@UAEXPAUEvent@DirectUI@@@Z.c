/*
 * XREFs of ?OnEvent@CDUIHost@@UAEXPAUEvent@DirectUI@@@Z @ 0x103C0D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?SetBrightness@CBacklightController@@QAEJE@Z @ 0x102A8192 (-SetBrightness@CBacklightController@@QAEJE@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z @ 0x103C24FF (-ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QAEJPAPAVCEndpointMonitor@@@Z @ 0x103C35A4 (-GetDefaultEndpoint@CEndpointManager@@QAEJPAPAVCEndpointMonitor@@@Z.c)
 *     ?OnEvent@CTransportControlsElement@@QAEXPAUEvent@DirectUI@@PA_N@Z @ 0x103C454A (-OnEvent@CTransportControlsElement@@QAEXPAUEvent@DirectUI@@PA_N@Z.c)
 */

void __thiscall CDUIHost::OnEvent(CDUIHost *this, struct DirectUI::Event *a2)
{
  unsigned int v3; // eax
  unsigned __int16 ID; // si
  int v5; // ecx
  unsigned __int8 v6; // al
  unsigned __int16 v7; // si
  int v8; // ecx
  struct CEndpointMonitor *v9; // ebx
  int *v10; // eax
  int v11; // esi
  int v12; // ecx
  int *v13; // eax
  int v14; // esi
  CHardwareButtonFlyout *v15; // ecx
  bool v16; // [esp+17h] [ebp-21h] BYREF
  struct CEndpointMonitor *v17; // [esp+18h] [ebp-20h] BYREF
  int v18; // [esp+1Ch] [ebp-1Ch] BYREF
  float v19; // [esp+20h] [ebp-18h]
  int v20; // [esp+24h] [ebp-14h] BYREF
  struct tagRECT v21; // [esp+28h] [ebp-10h] BYREF

  v16 = 0;
  v3 = *((_DWORD *)a2 + 3);
  if ( v3 < 2 )
  {
    v20 = DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==((_DWORD *)a2 + 1, &v20) )
    {
      v15 = (CHardwareButtonFlyout *)*((_DWORD *)this + 67);
      memset(&v21, 0, sizeof(v21));
      CHardwareButtonFlyout::ThemeChange(v15, &v21);
      return;
    }
  }
  else if ( v3 == 2 )
  {
    v18 = DirectUI::TouchSlider::SliderUpdated;
    if ( operator==((_DWORD *)a2 + 1, &v18) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"BrightnessSliderTrackFill") )
      {
        v5 = *((_DWORD *)this + 67);
        if ( *((_DWORD *)a2 + 5) != *(unsigned __int8 *)(v5 + 144) )
        {
          v6 = *((_BYTE *)a2 + 20);
          *(_BYTE *)(v5 + 145) = v6;
          CBacklightController::SetBrightness(*(CBacklightController **)(v5 + 252), v6);
        }
        return;
      }
      v7 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( v7 == (unsigned __int16)StrToID(L"AudioSliderTrackFill") )
      {
        v8 = *((_DWORD *)this + 67);
        v9 = *(struct CEndpointMonitor **)(v8 + 248);
        v17 = v9;
        if ( !v9 || *((_BYTE *)v9 + 4) )
        {
          CEndpointManager::GetDefaultEndpoint(*(CEndpointManager **)(v8 + 20), &v17);
          v9 = v17;
        }
        if ( v9 && !*((_BYTE *)v9 + 4) )
        {
          v10 = (int *)*((_DWORD *)v9 + 3);
          v11 = *v10;
          v19 = (float)*((int *)a2 + 5);
          v12 = *(_DWORD *)(v11 + 28);
          v19 = v19 / 100.0;
          (*(void (__thiscall **)(int, int *, float, GUID *))(v11 + 28))(
            v12,
            v10,
            COERCE_FLOAT(LODWORD(v19)),
            &CEndpointMonitor::s_guidAudioFlyout);
          v13 = (int *)*((_DWORD *)v9 + 3);
          v14 = *v13;
          if ( *((_DWORD *)a2 + 5) )
            (*(void (__thiscall **)(_DWORD, int *, _DWORD))(v14 + 56))(*(_DWORD *)(v14 + 56), v13, 0);
          else
            (*(void (__thiscall **)(_DWORD, int *, int))(v14 + 56))(*(_DWORD *)(v14 + 56), v13, 1);
        }
        return;
      }
    }
  }
  CTransportControlsElement::OnEvent(*(CTransportControlsElement **)(*((_DWORD *)this + 67) + 44), a2, &v16);
  if ( !v16 )
    DirectUI::TouchHWNDElement::OnEvent(this, a2);
}
