/*
 * XREFs of ?_Initialize@CDesktopBrowser@@IAEJPAUHWND__@@@Z @ 0x6990557B
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SGJPAUHWND__@@IIJ@Z @ 0x69931660 (-s_DesktopWndProc@CDesktopBrowser@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69905630 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?_InitMonitors@CDesktopBrowser@@IAEXXZ @ 0x69905750 (-_InitMonitors@CDesktopBrowser@@IAEXXZ.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IAEJPAUHACCEL__@@@Z @ 0x699057CE (-_SetAcceleratorMenu@CDesktopBrowser@@IAEJPAUHACCEL__@@@Z.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x699057F9 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CDesktopBrowser::_Initialize(CDesktopBrowser *this, HWND a2)
{
  int v3; // esi
  HACCEL AcceleratorsW; // eax
  HRESULT Instance; // edi
  _BYTE v7[4]; // [esp+10h] [ebp-18h] BYREF
  _DWORD v8[5]; // [esp+14h] [ebp-14h] BYREF

  *((_DWORD *)this + 18) = a2;
  TelemetryCorrelationVectorServiceProvider::MakeSeed(v8);
  v8[4] = 0;
  v3 = v8[0];
  if ( v8[0] )
    IUnknown_ProfferService(
      this != 0 ? (char *)this + 8 : 0,
      &_GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
      v8[0] + 20,
      v7);
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)3);
  if ( AcceleratorsW )
    CDesktopBrowser::_SetAcceleratorMenu(this, AcceleratorsW);
  CDesktopBrowser::_InitMonitors(this);
  if ( *((_DWORD *)this + 18) )
    SetPropW(*((HWND *)this + 18), L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
  Instance = CoCreateInstance(&CLSID_FrameAuto, 0, 1u, &_GUID_5836fb00_8187_11cf_a12b_00aa004ae837, (LPVOID *)this + 21);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v3);
  return Instance;
}
