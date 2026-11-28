/*
 * XREFs of ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AAEJPAUIObjectArray@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x101EC018
 * Callers:
 *     ?MonitorAdded@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@@Z @ 0x101EC470 (-MonitorAdded@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@0@Z @ 0x101EC650 (-MonitorRemoved@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x100DC6AB (--0-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@det.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x101EA244 (--0Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ??9Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QAE_NABV012@@Z @ 0x101EA626 (--9Iterator@-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdC.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x101EBB82 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagSIZE@@@Z @ 0x101EBF5D (-GetSizeFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagSIZE@@@Z.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAEX$$QAUViewSizePair@@@Z @ 0x101EE4E5 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QAEX$$QAUViewSizePair.c)
 */

void *__stdcall CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(int a1, int **a2)
{
  int *v2; // ebx
  int *v3; // esi
  struct IApplicationView *v4; // esi
  CompactOverlayPositioner *v5; // ecx
  void *SizeFromView; // eax
  void *v7; // ebx
  unsigned int v9; // [esp+0h] [ebp-5Ch]
  const char *v10; // [esp+4h] [ebp-58h]
  int v11; // [esp+8h] [ebp-54h]
  int v12; // [esp+10h] [ebp-4Ch] BYREF
  int v13[2]; // [esp+14h] [ebp-48h] BYREF
  struct IApplicationView *v14; // [esp+1Ch] [ebp-40h] BYREF
  struct tagSIZE v15; // [esp+20h] [ebp-3Ch]
  int v16; // [esp+28h] [ebp-34h] BYREF
  struct IApplicationView *v17[2]; // [esp+2Ch] [ebp-30h] BYREF
  CEnumerableObjectCollection *v18[2]; // [esp+34h] [ebp-28h] BYREF
  struct tagSIZE v19; // [esp+3Ch] [ebp-20h] BYREF
  int v20; // [esp+44h] [ebp-18h] BYREF
  int v21[4]; // [esp+48h] [ebp-14h] BYREF
  int v22; // [esp+58h] [ebp-4h]
  int retaddr; // [esp+60h] [ebp+4h]

  v2 = a2[1];
  v3 = *a2;
  if ( *a2 != v2 )
  {
    do
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3);
      v22 = -1;
      v3 += 3;
    }
    while ( v3 != v2 );
    v3 = *a2;
  }
  a2[1] = v3;
  (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 12))(*(_DWORD *)(*(_DWORD *)a1 + 12), a1, &v20);
  if ( v20 )
  {
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
      v18,
      a1);
    v22 = 1;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
      &v16,
      (int)v18,
      0);
    LOBYTE(v22) = 2;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
      &v12,
      (int)v18,
      (int)v18[1]);
    LOBYTE(v22) = 3;
    while ( details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::operator!=(
              &v16,
              &v12) )
    {
      v4 = v17[0];
      v21[0] = (int)v17[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v21);
      LOBYTE(v22) = 4;
      SizeFromView = CompactOverlayPositioner::GetSizeFromView(v5, v4, &v19);
      v7 = SizeFromView;
      if ( (int)SizeFromView < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          1215,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          SizeFromView,
          v9,
          v10,
          v11);
        LOBYTE(v22) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v21);
        LOBYTE(v22) = 5;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
        LOBYTE(v22) = 6;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v17);
        v22 = 7;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v18);
        v22 = -1;
        return v7;
      }
      LOBYTE(v22) = 8;
      v14 = v4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v14);
      v15 = v19;
      LOBYTE(v22) = 10;
      std::vector<ViewSizePair>::push_back(&v14);
      LOBYTE(v22) = 11;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
      v22 = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v21);
      ++v16;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v16);
    }
    LOBYTE(v22) = 16;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    LOBYTE(v22) = 17;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v17);
    v22 = 18;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v18);
    v22 = -1;
  }
  return 0;
}
