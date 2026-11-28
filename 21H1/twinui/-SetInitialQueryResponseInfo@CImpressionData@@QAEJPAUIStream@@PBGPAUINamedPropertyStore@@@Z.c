/*
 * XREFs of ?SetInitialQueryResponseInfo@CImpressionData@@QAEJPAUIStream@@PBGPAUINamedPropertyStore@@@Z @ 0x10211313
 * Callers:
 *     ?SetLastWebQueryResponse@CConnectedSearchShellService@@UAGJPAUIStream@@PBGPAUINamedPropertyStore@@I@Z @ 0x101FD310 (-SetLastWebQueryResponse@CConnectedSearchShellService@@UAGJPAUIStream@@PBGPAUINamedPropertyStore.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 */

int __thiscall CImpressionData::SetInitialQueryResponseInfo(
        CImpressionData *this,
        struct IStream *a2,
        unsigned __int16 *a3,
        struct INamedPropertyStore *a4)
{
  RTL_SRWLOCK *v5; // edi
  int v6; // esi

  v5 = (RTL_SRWLOCK *)((char *)this + 12);
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 65, (int)a2);
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 66, (int)a4);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (_DWORD *)this + 47,
         a3,
         0xFFFFFFFF);
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  return v6;
}
