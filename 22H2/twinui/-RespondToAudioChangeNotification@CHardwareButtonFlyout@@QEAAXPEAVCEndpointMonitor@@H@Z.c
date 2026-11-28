/*
 * XREFs of ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1803E8C54
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803E8570 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803E920C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003FC98 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x1803E87FC (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z.c)
 *     ?SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z @ 0x1803E9160 (-SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RespondToAudioChangeNotification(
        CHardwareButtonFlyout *this,
        struct CEndpointMonitor *a2,
        int a3)
{
  __int64 v4; // rcx
  unsigned int v7; // esi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  CHardwareButtonFlyout *v10; // rcx
  struct DirectUI::Element *v11; // rdx
  DirectUI::Element *v12; // r14
  int v13; // edi
  const unsigned __int16 *v14; // r8
  DirectUI::TouchSlider *v15; // rcx
  DirectUI::Element *v16; // rcx
  CHardwareButtonFlyout *v17; // rcx
  CHardwareButtonFlyout *v18; // rcx
  float v19; // [rsp+20h] [rbp-A9h] BYREF
  int v20; // [rsp+24h] [rbp-A5h] BYREF
  WCHAR Buffer[8]; // [rsp+28h] [rbp-A1h] BYREF
  unsigned __int16 v22[8]; // [rsp+38h] [rbp-91h] BYREF
  WCHAR v23[8]; // [rsp+48h] [rbp-81h] BYREF
  __int128 v24; // [rsp+58h] [rbp-71h]
  unsigned __int16 v25[64]; // [rsp+70h] [rbp-59h] BYREF

  *((_DWORD *)this + 99) = 1;
  v19 = 0.0;
  v4 = *((_QWORD *)a2 + 3);
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  *(_OWORD *)v22 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v4 + 72LL))(v4, &v19);
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)a2 + 3) + 120LL))(*((_QWORD *)a2 + 3), &v20);
  v7 = (int)((float)(v19 * 100.0) + 0.5);
  v8 = StrToID(L"AudioSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v8);
  v11 = (struct DirectUI::Element *)*((_QWORD *)this + 32);
  v12 = Descendent;
  v13 = v20;
  if ( v11 )
  {
    v14 = L"Mute";
    if ( !v20 )
      v14 = L"UnMute";
    CHardwareButtonFlyout::SetElementCustomString(v10, v11, v14);
  }
  StringCchPrintfW(v22, 8uLL, (size_t *)L"%d", v7);
  v15 = (DirectUI::TouchSlider *)*((_QWORD *)this + 32);
  if ( v15 )
  {
    DirectUI::TouchSlider::SetThumbValue(v15, v7, 0);
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 32), v22);
    if ( a3 )
      DirectUI::TouchSlider::CancelCurrentDrag(*((DirectUI::TouchSlider **)this + 32));
  }
  v16 = (DirectUI::Element *)*((_QWORD *)this + 42);
  if ( v16 )
  {
    if ( v13 )
    {
      DirectUI::Element::SetContentString(v16, word_180525F4C);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2267u, Buffer, 8);
      CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
        v17,
        *((struct DirectUI::Element **)this + 42),
        Buffer,
        *((OLECHAR **)this + 7));
    }
    else
    {
      DirectUI::Element::SetContentString(v16, v22);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2268u, Buffer, 8);
    }
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 42), (const unsigned __int16 *)Buffer);
  }
  if ( v12 )
  {
    LoadStringW((HINSTANCE)&_ImageBase, 0x2269u, v23, 16);
    memset_0(v25, 0, sizeof(v25));
    StringCchPrintfW(v25, 0x40uLL, (size_t *)v23, v7);
    DirectUI::Element::SetAccValue(v12, v25);
    if ( !v13 )
      CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v18, v12, (OLECHAR *)v25, *((OLECHAR **)this + 7));
  }
  *((_DWORD *)this + 61) = v13;
  *((_DWORD *)this + 62) = v7;
  *((_QWORD *)this + 52) = a2;
}
