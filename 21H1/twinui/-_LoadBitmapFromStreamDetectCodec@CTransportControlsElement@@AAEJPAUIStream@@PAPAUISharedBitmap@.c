/*
 * XREFs of ?_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AAEJPAUIStream@@PAPAUISharedBitmap@@@Z @ 0x103C4C9A
 * Callers:
 *     ?SetAlbumArtImage@CTransportControlsElement@@QAEJPAUIStream@@@Z @ 0x103C4874 (-SetAlbumArtImage@CTransportControlsElement@@QAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBITMAP__@@@Z @ 0x103C405C (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBIT.c)
 */

HRESULT __thiscall CTransportControlsElement::_LoadBitmapFromStreamDetectCodec(
        CTransportControlsElement *this,
        struct IStream *a2,
        struct ISharedBitmap **a3)
{
  HRESULT v3; // esi
  LPVOID v4; // edi
  int v5; // edi
  LPVOID v6; // edi
  struct ISharedBitmap *v7; // eax
  struct IWICImagingFactory *v9; // [esp+0h] [ebp-24h]
  HBITMAP *v10; // [esp+4h] [ebp-20h]
  HGDIOBJ ho; // [esp+Ch] [ebp-18h] BYREF
  int v12; // [esp+10h] [ebp-14h] BYREF
  int v13; // [esp+14h] [ebp-10h] BYREF
  struct IWICBitmapSourceVtbl *v14; // [esp+18h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-8h] BYREF
  LPVOID v16; // [esp+20h] [ebp-4h] BYREF

  *a3 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
  if ( v3 >= 0 )
  {
    v12 = 0;
    v4 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, struct IStream *, _DWORD, int, int *))(*(_DWORD *)v4 + 16))(
           *(_DWORD *)(*(_DWORD *)v4 + 16),
           v4,
           a2,
           0,
           1,
           &v12);
    if ( v3 >= 0 )
    {
      v13 = 0;
      v5 = v12;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v5 + 52))(
             *(_DWORD *)(*(_DWORD *)v5 + 52),
             v5,
             0,
             &v13);
      if ( v3 >= 0 )
      {
        v14 = 0;
        v6 = ppv;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
        v3 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, struct IWICBitmapSourceVtbl **))(*(_DWORD *)v6 + 72))(
               *(_DWORD *)(*(_DWORD *)v6 + 72),
               v6,
               v13,
               2,
               &v14);
        if ( v3 >= 0 )
        {
          v3 = ConvertIWICBitmapSourceTo32bppHBITMAP((int)ppv, v14, (HBITMAP *)&ho, v9, v10);
          if ( v3 >= 0 )
          {
            v16 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
            v3 = CoCreateInstance(&CLSID_SharedBitmap, 0, 1u, &_GUID_091162a4_bc96_411f_aae8_c5122cd03363, &v16);
            if ( v3 < 0
              || (v3 = (*(int (__thiscall **)(_DWORD, LPVOID, HGDIOBJ, int))(*(_DWORD *)v16 + 24))(
                         *(_DWORD *)(*(_DWORD *)v16 + 24),
                         v16,
                         ho,
                         2),
                  v3 < 0) )
            {
              DeleteObject(ho);
            }
            else
            {
              v7 = (struct ISharedBitmap *)v16;
              v16 = 0;
              *a3 = v7;
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
