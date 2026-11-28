/*
 * XREFs of ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1804437A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x18037A830 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x18038E534 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18043E844 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x18043F558 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?WinIsProximityProviderAvailable@@YA_NXZ @ 0x180442FE0 (-WinIsProximityProviderAvailable@@YA_NXZ.c)
 *     ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1804433CC (-_InitTapToSend@DeviceHierarchy@@AEAAXXZ.c)
 */

__int64 __fastcall DeviceHierarchy::_PopulateUI(DeviceHierarchy *this, struct IUnknown *a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // rsi
  int v5; // ebx
  bool v6; // al
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v10[2]; // [rsp+40h] [rbp-228h] BYREF
  unsigned __int16 v11[256]; // [rsp+50h] [rbp-218h] BYREF

  v2 = *((_QWORD *)this + 60);
  v3 = (_QWORD *)((char *)this + 472);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 59);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 24LL))(v2, v3);
  if ( v5 >= 0 )
  {
    v10[0] = 0LL;
    v5 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(v3, v10);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10[0] + 72LL))(v10[0], *((_QWORD *)this + 42));
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10[0] + 80LL))(v10[0], *((_QWORD *)this + 33));
        if ( v5 >= 0 )
        {
          *((_BYTE *)this + 332) = 0;
          FlowUIBase::_SetFocusOnFirstItem(this, this);
          v6 = WinIsProximityProviderAvailable() && !IsOS(0x1Du);
          *((_BYTE *)this + 443) = v6;
          if ( v6 )
          {
            SetDescendentLayoutPos(this, L"eTapToSendView", 1, 1);
            DeviceHierarchy::_InitTapToSend(this, v7, v8);
          }
          if ( (int)GenerateStringWithSourceTitle(
                      *((_DWORD *)this + 82),
                      *((const WCHAR **)this + 33),
                      *((HWND *)this + 30),
                      1,
                      0,
                      v11) >= 0 )
            DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 58), v11);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  }
  return (unsigned int)v5;
}
