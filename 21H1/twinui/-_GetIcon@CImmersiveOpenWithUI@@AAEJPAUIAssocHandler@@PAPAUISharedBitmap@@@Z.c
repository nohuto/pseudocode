/*
 * XREFs of ?_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z @ 0x10289FAF
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@DirectUI@@PAPAUISharedBitmap@@PAW4AppCategories@@@Z @ 0x10288DE6 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@Direct.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z @ 0x100ACF00 (--0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF68 (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z @ 0x100ACF75 (-RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ??0IFunctor@details@wil@@QAE@XZ @ 0x1019D76F (--0IFunctor@details@wil@@QAE@XZ.c)
 *     ?GetThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z @ 0x102823DD (-GetThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?CSharedBitmap_CreateInstance@@YGJPAUHBITMAP__@@W4WTS_ALPHATYPE@@ABU_GUID@@PAPAX@Z @ 0x10284252 (-CSharedBitmap_CreateInstance@@YGJPAUHBITMAP__@@W4WTS_ALPHATYPE@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AAE?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x10285209 (-GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AAE-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 *     s_GetDesktopFriendlySizeForLogo @ 0x102B0257 (s_GetDesktopFriendlySizeForLogo.c)
 *     s_GetScaledLogoSize @ 0x102B0287 (s_GetScaledLogoSize.c)
 *     _CreateBitmapFromIcon@20 @ 0x103CDD37 (_CreateBitmapFromIcon@20.c)
 */

HRESULT __thiscall CImmersiveOpenWithUI::_GetIcon(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        struct ISharedBitmap **a3)
{
  UINT v4; // eax
  int CachedImageIndexW; // eax
  HBITMAP v6; // ecx
  int v7; // ecx
  int v8; // ebx
  void *v9; // edi
  struct ISharedBitmap *v10; // ecx
  const struct _GUID *v12; // [esp+0h] [ebp-88h]
  void **v13; // [esp+4h] [ebp-84h]
  _BYTE v14[4]; // [esp+10h] [ebp-78h] BYREF
  _BYTE v15[20]; // [esp+14h] [ebp-74h] BYREF
  _DWORD v16[5]; // [esp+28h] [ebp-60h] BYREF
  struct DiagnosticsInfo v17; // [esp+3Ch] [ebp-4Ch] BYREF
  int v18; // [esp+44h] [ebp-44h]
  __int16 v19; // [esp+48h] [ebp-40h]
  LPCWSTR pszIconPath; // [esp+4Ch] [ebp-3Ch] BYREF
  int v21; // [esp+50h] [ebp-38h]
  int v22; // [esp+54h] [ebp-34h]
  _BYTE v23[8]; // [esp+58h] [ebp-30h] BYREF
  _DWORD v24[2]; // [esp+60h] [ebp-28h] BYREF
  int v25; // [esp+68h] [ebp-20h] BYREF
  int v26; // [esp+6Ch] [ebp-1Ch]
  int v27; // [esp+70h] [ebp-18h] BYREF
  void *ppv; // [esp+74h] [ebp-14h] BYREF
  void *v29; // [esp+78h] [ebp-10h] BYREF
  int iIconIndex; // [esp+7Ch] [ebp-Ch] BYREF
  enum WTS_ALPHATYPE v31; // [esp+80h] [ebp-8h] BYREF
  HRESULT ThreadThumbnailCache; // [esp+84h] [ebp-4h] BYREF
  int retaddr; // [esp+8Ch] [ebp+4h]

  *a3 = 0;
  CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice(this);
  s_GetScaledLogoSize(v23);
  s_GetDesktopFriendlySizeForLogo(v23, &v25);
  iIconIndex = -1;
  ThreadThumbnailCache = 0;
  pszIconPath = 0;
  v21 = 0;
  v22 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszIconPath);
  v21 = -1;
  v22 = -1;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IAssocHandler *, LPWSTR *, int *), struct IAssocHandler *, LPCWSTR *, int *))a2->lpVtbl->GetIconLocation)(
         a2->lpVtbl->GetIconLocation,
         a2,
         &pszIconPath,
         &iIconIndex) < 0 )
  {
    CachedImageIndexW = iIconIndex;
  }
  else
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&pszIconPath)
      || *pszIconPath != 64 )
    {
      v4 = 0;
    }
    else
    {
      v4 = 40;
    }
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, v4);
    iIconIndex = CachedImageIndexW;
  }
  if ( CachedImageIndexW == -1 )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
    iIconIndex = CachedImageIndexW;
  }
  v31 = WTSAT_UNKNOWN;
  if ( CachedImageIndexW == -1 )
  {
    if ( pszIconPath )
    {
      ppv = 0;
      ThreadThumbnailCache = SHCreateItemFromParsingName(
                               pszIconPath,
                               0,
                               &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &ppv);
      if ( ThreadThumbnailCache >= 0 )
      {
        v29 = 0;
        ThreadThumbnailCache = GetThreadThumbnailCache(v7, &v29);
        if ( ThreadThumbnailCache >= 0 )
        {
          v8 = v25;
          if ( v25 <= v26 )
            v8 = v26;
          v9 = v29;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
          ThreadThumbnailCache = (*(int (__thiscall **)(_DWORD, void *, void *, int, int, enum WTS_ALPHATYPE *, _DWORD, _DWORD))(*(_DWORD *)v9 + 12))(
                                   *(_DWORD *)(*(_DWORD *)v9 + 12),
                                   v9,
                                   ppv,
                                   v8,
                                   3172,
                                   &v31,
                                   0,
                                   0);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    }
    else
    {
      v16[0] = this;
      v16[1] = &a2;
      v16[2] = &ThreadThumbnailCache;
      v16[3] = &v25;
      v16[4] = &a3;
      v17.cost = retaddr;
      v17.flags = (ULONG)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
      v18 = 0;
      v19 = 2246;
      wil::details::IFunctor::IFunctor((wil::details::IFunctor *)v24);
      v24[0] = &off_1000DAAC;
      v24[1] = v16;
      wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v14, 0x8C7A52u, &v17);
      wil::details::RunFunctor((wil::details *)v24, (struct wil::details::IFunctor *)v14);
      wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v15);
    }
  }
  else
  {
    ThreadThumbnailCache = CreateBitmapFromIcon(0, (int)&v25, (int)&v25, (int)&v27);
    if ( ThreadThumbnailCache < 0 )
      goto LABEL_24;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
    ThreadThumbnailCache = CSharedBitmap_CreateInstance((void *)v27, v6, &v31, v12, v13);
  }
  if ( ThreadThumbnailCache >= 0 )
  {
    v10 = (struct ISharedBitmap *)v31;
    v31 = WTSAT_UNKNOWN;
    *a3 = v10;
  }
LABEL_24:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszIconPath);
  return ThreadThumbnailCache;
}
