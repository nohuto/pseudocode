/*
 * XREFs of ?WindowChanged@CDCompWindowThumbnail@@UAGJPAUHWND__@@PAUtagSIZE@@PAUtagRECT@@@Z @ 0x1022ED70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AAEJABUtagSIZE@@PAUtagRECT@@@Z @ 0x100E27A0 (-_CreateChildVisual@CDCompWindowThumbnail@@AAEJABUtagSIZE@@PAUtagRECT@@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ @ 0x100E2B69 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z @ 0x100E2DE4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetSize@CDCompWindowThumbnail@@AAEJPBUtagSIZE@@PBUtagRECT@@PAU2@@Z @ 0x1022F290 (-_GetSize@CDCompWindowThumbnail@@AAEJPBUtagSIZE@@PBUtagRECT@@PAU2@@Z.c)
 */

HRESULT __stdcall CDCompWindowThumbnail::WindowChanged(
        CDCompWindowThumbnail *this,
        HWND a2,
        struct tagSIZE *a3,
        struct tagRECT *a4)
{
  CDCompWindowThumbnail *v4; // edi
  HRESULT Size; // esi
  int v7; // [esp+10h] [ebp-20h] BYREF
  CSwitchThumbnailDeviceManager *v8; // [esp+14h] [ebp-1Ch] BYREF
  struct tagSIZE v9; // [esp+1Ch] [ebp-14h] BYREF
  int v10; // [esp+2Ch] [ebp-4h]

  v4 = (CDCompWindowThumbnail *)((char *)this - 12);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v7,
    (CDCompWindowThumbnail *)((char *)this - 12));
  Size = 0;
  v10 = 0;
  if ( a2 != *((HWND *)this + 93) )
  {
    *((_DWORD *)this + 93) = a2;
    Size = CDCompWindowThumbnail::_GetSize(v4, a3, a4, &v9);
    if ( Size >= 0 )
      Size = CDCompWindowThumbnail::_CreateChildVisual(v4, &v9, a4);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v8);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
  return Size;
}
