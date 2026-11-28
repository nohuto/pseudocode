/*
 * XREFs of ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z @ 0x101EC7F3
 * Callers:
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUIInspectable@@@Z @ 0x101ECFB0 (-PresentationChangedForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUIInspectable@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x101EB939 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplic.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagSIZE@@@Z @ 0x101EBF5D (-GetSizeFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagSIZE@@@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x101ECAE6 (-MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV-$vector@UViewSizePai.c)
 *     ?_Tidy@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IAEXXZ @ 0x101EE359 (-_Tidy@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IAEXXZ.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAEX$$QAUViewSizePair@@@Z @ 0x101EE4E5 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QAEX$$QAUViewSizePair.c)
 */

void *__thiscall CompactOverlayPositioner::MoveViewToDisplayRegion(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        unsigned int a3)
{
  void *SizeFromView; // esi
  int v5; // edx
  int v6; // edi
  CompactOverlayPositioner *v7; // ecx
  int v8; // edx
  int v9; // esi
  int v10; // edx
  unsigned int v12; // [esp+0h] [ebp-64h]
  const char *v13; // [esp+4h] [ebp-60h]
  int v14; // [esp+8h] [ebp-5Ch]
  int v15[3]; // [esp+10h] [ebp-54h] BYREF
  int v16[3]; // [esp+1Ch] [ebp-48h] BYREF
  _DWORD v17[3]; // [esp+28h] [ebp-3Ch] BYREF
  struct tagSIZE nNumber; // [esp+34h] [ebp-30h] BYREF
  _BYTE v19[4]; // [esp+3Ch] [ebp-28h] BYREF
  int nNumerator; // [esp+40h] [ebp-24h] BYREF
  int nDenominator; // [esp+44h] [ebp-20h] BYREF
  int v22; // [esp+48h] [ebp-1Ch] BYREF
  int v23; // [esp+4Ch] [ebp-18h] BYREF
  int v24[4]; // [esp+50h] [ebp-14h] BYREF
  int v25; // [esp+60h] [ebp-4h]
  int retaddr; // [esp+68h] [ebp+4h]

  v22 = 0;
  v25 = 1;
  v23 = 0;
  SizeFromView = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, int *))(**((_DWORD **)this + 77) + 16))(
                           *(_DWORD *)(**((_DWORD **)this + 77) + 16),
                           *((_DWORD *)this + 77),
                           1,
                           &v22);
  if ( (int)SizeFromView < 0 )
  {
    v5 = 1475;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      SizeFromView,
      v12,
      v13,
      v14);
LABEL_21:
    LOBYTE(v25) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v23);
    v25 = -1;
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v22);
    return SizeFromView;
  }
  v6 = v22;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v23);
  SizeFromView = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v6 + 44))(
                           *(_DWORD *)(*(_DWORD *)v6 + 44),
                           v6,
                           a3,
                           &v23);
  if ( (int)SizeFromView < 0 )
  {
    v5 = 1476;
    goto LABEL_5;
  }
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(v7, a2, &nNumber);
  if ( (int)SizeFromView < 0 )
  {
    v5 = 1480;
    goto LABEL_5;
  }
  v24[0] = 0;
  LOBYTE(v25) = 2;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v24);
  SizeFromView = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a2 + 40))(
                           *(_DWORD *)(*(_DWORD *)a2 + 40),
                           a2,
                           v24);
  if ( (int)SizeFromView < 0 )
  {
    v8 = 1487;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      SizeFromView,
      v12,
      v13,
      v14);
LABEL_20:
    LOBYTE(v25) = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v24);
    goto LABEL_21;
  }
  SizeFromView = (void *)(*(int (__thiscall **)(_DWORD, int, int *, _BYTE *))(*(_DWORD *)v24[0] + 56))(
                           *(_DWORD *)(*(_DWORD *)v24[0] + 56),
                           v24[0],
                           &nDenominator,
                           v19);
  if ( (int)SizeFromView < 0 )
  {
    v8 = 1489;
    goto LABEL_10;
  }
  SizeFromView = (void *)(*(int (__thiscall **)(_DWORD, int, int *, _BYTE *))(*(_DWORD *)v23 + 56))(
                           *(_DWORD *)(*(_DWORD *)v23 + 56),
                           v23,
                           &nNumerator,
                           v19);
  if ( (int)SizeFromView < 0 )
  {
    v8 = 1490;
    goto LABEL_10;
  }
  v9 = MulDiv(nNumber.cx, nNumerator, nDenominator);
  nNumber.cy = MulDiv(nNumber.cy, nNumerator, nDenominator);
  memset(v17, 0, sizeof(v17));
  LOBYTE(v25) = 4;
  v15[0] = (int)a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v15);
  v15[1] = v9;
  v15[2] = nNumber.cy;
  LOBYTE(v25) = 6;
  std::vector<ViewSizePair>::push_back(v15);
  LOBYTE(v25) = 7;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
  v25 = 9;
  memset(v16, 0, sizeof(v16));
  SizeFromView = CompactOverlayPositioner::GetCompactOverlayWindowPositions(this, v23, (int **)a2, v16);
  if ( (int)SizeFromView < 0 )
  {
    v10 = 1506;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      SizeFromView,
      v12,
      v13,
      v14);
    LOBYTE(v25) = 3;
    std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v16);
    LOBYTE(v25) = 2;
    std::vector<ViewSizePair>::_Tidy(v17);
    goto LABEL_20;
  }
  SizeFromView = (void *)CompactOverlayPositioner::MoveViewsToMonitor(this, v23, v17, v16, 0, 1);
  if ( (int)SizeFromView < 0 )
  {
    v10 = 1507;
    goto LABEL_19;
  }
  LOBYTE(v25) = 3;
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v16);
  LOBYTE(v25) = 2;
  std::vector<ViewSizePair>::_Tidy(v17);
  LOBYTE(v25) = 1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v24);
  LOBYTE(v25) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v23);
  v25 = -1;
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v22);
  return 0;
}
