/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUHDC__@@ABUtagSIZE@@J@ZJ@Z @ 0x1022CD20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ @ 0x100E2B69 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z @ 0x100E2DE4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Close@?$HandleT@UClientDCTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x1022CBCF (-Close@-$HandleT@UClientDCTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@Q.c)
 *     ?InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MAE_NXZ @ 0x1022D370 (-InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MAE_NXZ.c)
 */

int __stdcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__stdcall *a2)(HDC, const struct tagSIZE *, int),
        int a3)
{
  int v3; // edi
  signed int v4; // ebx
  signed int v5; // eax
  bool v6; // sf
  int v7; // esi
  LONG v8; // edx
  HBITMAP v9; // eax
  HDC v10; // edi
  CSwitchThumbnailDeviceManager *v11; // esi
  signed int LastError; // eax
  bool v13; // sf
  int v15; // [esp+10h] [ebp-7Ch] BYREF
  CSwitchThumbnailDeviceManager *v16[4]; // [esp+14h] [ebp-78h] BYREF
  int x; // [esp+24h] [ebp-68h] BYREF
  int y; // [esp+28h] [ebp-64h]
  unsigned __int8 (__thiscall **v19)(void *); // [esp+2Ch] [ebp-60h] BYREF
  HGDIOBJ h; // [esp+30h] [ebp-5Ch]
  int *v21; // [esp+34h] [ebp-58h]
  wil::TraceLoggingProvider *v22; // [esp+38h] [ebp-54h]
  CDCompCustomPaintThumbnail *v23; // [esp+3Ch] [ebp-50h]
  HDC hdc; // [esp+40h] [ebp-4Ch] BYREF
  int v25; // [esp+44h] [ebp-48h] BYREF
  unsigned __int8 (__thiscall **v26)(void *); // [esp+48h] [ebp-44h] BYREF
  HDC hdcSrc; // [esp+4Ch] [ebp-40h]
  BITMAPINFO pbmi; // [esp+50h] [ebp-3Ch] BYREF
  int v29; // [esp+88h] [ebp-4h]

  v22 = (wil::TraceLoggingProvider *)a2;
  v23 = this;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v15,
    (CDCompCustomPaintThumbnail *)((char *)this - 12));
  v29 = 1;
  x = 0;
  y = 0;
  v25 = 0;
  v3 = *((_DWORD *)this + 91);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *, int *))(*(_DWORD *)v3 + 12))(
         *(_DWORD *)(*(_DWORD *)v3 + 12),
         v3,
         0,
         &_GUID_4ae63092_6327_4c1b_80ae_bfe12ea32b86,
         &v25,
         &x);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, HDC *))(*(_DWORD *)v25 + 44))(
           *(_DWORD *)(*(_DWORD *)v25 + 44),
           v25,
           0,
           &hdc);
    if ( v4 >= 0 )
    {
      v4 = 0;
      hdcSrc = 0;
      v26 = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
      hdcSrc = CreateCompatibleDC(hdc);
      LOBYTE(v29) = 2;
      if ( hdcSrc )
      {
        v7 = *((_DWORD *)v23 + 93);
        v21 = (int *)((char *)v23 + 368);
        v8 = *((_DWORD *)v23 + 92);
        memset(&pbmi.bmiHeader.biWidth, 0, 0x28u);
        pbmi.bmiHeader.biSize = 40;
        pbmi.bmiHeader.biPlanes = 1;
        pbmi.bmiHeader.biBitCount = 32;
        pbmi.bmiHeader.biWidth = v8;
        pbmi.bmiHeader.biHeight = -v7;
        pbmi.bmiHeader.biCompression = 0;
        v9 = CreateDIBSection(hdc, &pbmi, 0, 0, 0, 0);
        v19 = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        h = v9;
        LOBYTE(v29) = 3;
        if ( v9 )
        {
          v10 = hdcSrc;
          v16[2] = (CSwitchThumbnailDeviceManager *)hdcSrc;
          v11 = (CSwitchThumbnailDeviceManager *)SelectObject(hdcSrc, h);
          v16[3] = v11;
          LOBYTE(v29) = 4;
          ((void (__thiscall *)(wil::TraceLoggingProvider *, HDC, int *, int))v22)(v22, hdcSrc, v21, a3);
          BitBlt(hdc, x, y, *v21, *((_DWORD *)v23 + 93), hdcSrc, 0, 0, 0xCC0020u);
          LOBYTE(v29) = 3;
          SelectObject(v10, v11);
        }
        else
        {
          LastError = GetLastError();
          v4 = LastError;
          v13 = LastError < 0;
          if ( LastError > 0 )
          {
            v4 = (unsigned __int16)LastError | 0x80070000;
            v13 = 1;
          }
          if ( !v13 )
            v4 = -2147467259;
        }
        LOBYTE(v29) = 2;
        v19 = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::Close(&v19);
      }
      else
      {
        v5 = GetLastError();
        v4 = v5;
        v6 = v5 < 0;
        if ( v5 > 0 )
        {
          v4 = (unsigned __int16)v5 | 0x80070000;
          v6 = 1;
        }
        if ( !v6 )
          v4 = -2147467259;
      }
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v25 + 48))(*(_DWORD *)(*(_DWORD *)v25 + 48), v25, 0);
      LOBYTE(v29) = 1;
      v26 = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
      Microsoft::WRL::Wrappers::CompatibleDC::InternalClose((Microsoft::WRL::Wrappers::CompatibleDC *)&v26);
      hdcSrc = 0;
      v26 = (unsigned __int8 (__thiscall **)(void *))&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::Close(&v26);
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v23 + 91) + 16))(
      *(_DWORD *)(**((_DWORD **)v23 + 91) + 16),
      *((_DWORD *)v23 + 91));
  }
  LOBYTE(v29) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  v29 = 5;
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v16);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
  return v4;
}
