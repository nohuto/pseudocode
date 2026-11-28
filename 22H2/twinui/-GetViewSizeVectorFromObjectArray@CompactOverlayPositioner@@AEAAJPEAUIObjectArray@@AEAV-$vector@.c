/*
 * XREFs of ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x1801952FC
 * Callers:
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180195910 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x180195BC0 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180068F40 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x1800A40D8 (--0-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@d.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x180192E00 (--0Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x180193354 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180194CB0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x1801951E0 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x180198608 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(
        __int64 a1,
        __int64 a2,
        ViewSizePair **a3)
{
  ViewSizePair *v5; // rsi
  ViewSizePair *v6; // rbx
  struct IApplicationView *v8; // rbx
  CompactOverlayPositioner *v9; // rcx
  int SizeFromView; // eax
  unsigned int v11; // esi
  const char *v12; // r9
  __int64 v13; // [rsp+28h] [rbp-70h] BYREF
  int v14; // [rsp+30h] [rbp-68h]
  __int64 v15[2]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v16; // [rsp+48h] [rbp-50h] BYREF
  struct IApplicationView *v17[2]; // [rsp+50h] [rbp-48h] BYREF
  int v18; // [rsp+60h] [rbp-38h] BYREF
  __int64 v19[6]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v21; // [rsp+A0h] [rbp+8h] BYREF
  struct tagSIZE v22; // [rsp+A8h] [rbp+10h] BYREF
  struct IApplicationView *v23; // [rsp+B0h] [rbp+18h] BYREF

  v21 = a1;
  v5 = a3[1];
  v6 = *a3;
  if ( *a3 != v5 )
  {
    do
    {
      ViewSizePair::`scalar deleting destructor'(v6);
      v6 = (ViewSizePair *)((char *)v6 + 16);
    }
    while ( v6 != v5 );
    v6 = *a3;
  }
  a3[1] = v6;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v21);
  if ( !(_DWORD)v21 )
    return 0LL;
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
    (__int64)&v13,
    a2);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
    (__int64)&v16,
    (__int64)&v13,
    0);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
    (__int64)&v18,
    (__int64)&v13,
    v14);
  while ( 1 )
  {
    if ( (_DWORD)v16 == v18 && v17[1] == (struct IApplicationView *)v19[1] )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
      return 0LL;
    }
    v8 = v17[0];
    v23 = v17[0];
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v23);
    SizeFromView = CompactOverlayPositioner::GetSizeFromView(v9, v8, &v22);
    v11 = SizeFromView;
    if ( SizeFromView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4BF,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)SizeFromView);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
      return v11;
    }
    try
    {
      v15[0] = (__int64)v8;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(v15);
      v15[1] = (__int64)v22;
      std::vector<ViewSizePair>::push_back(a3, v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    }
    catch ( ... )
    {
      v22.cx = wil::details::in1diag3::Return_CaughtException(
                 retaddr,
                 (void *)0x4C5,
                 (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                 v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
      return (unsigned int)v22.cx;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    LODWORD(v16) = v16 + 1;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v16);
  }
}
