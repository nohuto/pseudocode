/*
 * XREFs of ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x180263F3C
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180263468 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x180012F68 (-GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18007EBA8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18007EBCC (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x18012F1D8 (--0IFunctor@details@wil@@QEAA@XZ.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18025E904 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18025FDE8 (-CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetScaledSizeForLogo @ 0x1802937F8 (GetScaledSizeForLogo.c)
 *     CreateBitmapFromIcon @ 0x1803FA5C4 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetIcon(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        struct ISharedBitmap **a3)
{
  unsigned int ScaleFactorForMonitorOrDevice; // eax
  __int64 v5; // rcx
  __int64 result; // rax
  UINT v7; // r8d
  int CachedImageIndexW; // eax
  enum WTS_ALPHATYPE v9; // edx
  const struct _GUID *v10; // r8
  const struct _GUID *v11; // rcx
  unsigned int v12; // edi
  void *v13; // rbx
  struct wil::details::IFunctorHost *v14; // r8
  struct ISharedBitmap *v15; // rcx
  int iIconIndex[2]; // [rsp+48h] [rbp-C0h] BYREF
  void *v17; // [rsp+50h] [rbp-B8h] BYREF
  int v18; // [rsp+58h] [rbp-B0h] BYREF
  int v19; // [rsp+5Ch] [rbp-ACh]
  void *v20; // [rsp+60h] [rbp-A8h] BYREF
  void *ppv; // [rsp+68h] [rbp-A0h] BYREF
  LPCWSTR pszIconPath; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-88h]
  HBITMAP ho; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v26[2]; // [rsp+90h] [rbp-78h] BYREF
  struct DiagnosticsInfo v27; // [rsp+A0h] [rbp-68h] BYREF
  const char *v28; // [rsp+A8h] [rbp-60h]
  __int64 v29; // [rsp+B0h] [rbp-58h]
  __int16 v30; // [rsp+B8h] [rbp-50h]
  _QWORD v31[5]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v32[8]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-18h]
  int v34; // [rsp+FCh] [rbp-Ch]
  struct DiagnosticsInfo retaddr; // [rsp+130h] [rbp+28h]
  struct IAssocHandler *v36; // [rsp+140h] [rbp+38h] BYREF
  struct ISharedBitmap **v37; // [rsp+148h] [rbp+40h] BYREF
  int ThreadThumbnailCache; // [rsp+150h] [rbp+48h] BYREF

  v37 = a3;
  v36 = a2;
  *a3 = 0LL;
  ScaleFactorForMonitorOrDevice = CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice(this);
  result = GetScaledSizeForLogo(v5, ScaleFactorForMonitorOrDevice, &v18);
  ThreadThumbnailCache = result;
  if ( (int)result >= 0 )
  {
    pszIconPath = 0LL;
    iIconIndex[0] = -1;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszIconPath);
    v23 = -1LL;
    v24 = -1LL;
    if ( ((int (__fastcall *)(struct IAssocHandler *, LPCWSTR *, int *))v36->lpVtbl->GetIconLocation)(
           v36,
           &pszIconPath,
           iIconIndex) < 0 )
    {
      CachedImageIndexW = iIconIndex[0];
    }
    else
    {
      if ( !pszIconPath || (v7 = 40, *pszIconPath != 64) )
        v7 = 0;
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex[0], v7);
      iIconIndex[0] = CachedImageIndexW;
    }
    if ( CachedImageIndexW == -1 )
    {
      CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
      iIconIndex[0] = CachedImageIndexW;
    }
    v17 = 0LL;
    if ( CachedImageIndexW == -1 )
    {
      if ( pszIconPath )
      {
        ppv = 0LL;
        ThreadThumbnailCache = SHCreateItemFromParsingName(
                                 pszIconPath,
                                 0LL,
                                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                 &ppv);
        if ( ThreadThumbnailCache >= 0 )
        {
          v20 = 0LL;
          ThreadThumbnailCache = GetThreadThumbnailCache(v11, &v20);
          if ( ThreadThumbnailCache >= 0 )
          {
            v12 = v19;
            v13 = v20;
            if ( v18 > v19 )
              v12 = v18;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
            ThreadThumbnailCache = (*(__int64 (__fastcall **)(void *, void *, _QWORD, __int64, void **, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
                                     v13,
                                     ppv,
                                     v12,
                                     3172LL,
                                     &v17,
                                     0LL,
                                     0LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      }
      else
      {
        v31[0] = this;
        v31[1] = &v36;
        v31[2] = &ThreadThumbnailCache;
        v31[3] = &v18;
        v31[4] = &v37;
        v27 = retaddr;
        v28 = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
        v30 = 2210;
        v29 = 0LL;
        wil::details::IFunctor::IFunctor((wil::details::IFunctor *)v26);
        v26[0] = &off_180461698;
        v26[1] = v31;
        wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v32, 9206354, &v27);
        wil::details::RunFunctor((wil::details *)v26, (struct wil::details::IFunctor *)v32, v14);
        if ( v33 )
          *(_DWORD *)(v33 + 16) = v34;
      }
    }
    else
    {
      ThreadThumbnailCache = CreateBitmapFromIcon(0LL, (__int64)&ho);
      if ( ThreadThumbnailCache < 0 )
      {
LABEL_25:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszIconPath);
        return (unsigned int)ThreadThumbnailCache;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
      ThreadThumbnailCache = CSharedBitmap_CreateInstance(ho, v9, v10, &v17);
    }
    if ( ThreadThumbnailCache >= 0 )
    {
      v15 = (struct ISharedBitmap *)v17;
      v17 = 0LL;
      *v37 = v15;
    }
    goto LABEL_25;
  }
  return result;
}
