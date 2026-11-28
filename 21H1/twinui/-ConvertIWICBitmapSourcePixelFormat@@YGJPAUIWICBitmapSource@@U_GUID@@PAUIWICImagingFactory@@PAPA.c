/*
 * XREFs of ?ConvertIWICBitmapSourcePixelFormat@@YGJPAUIWICBitmapSource@@U_GUID@@PAUIWICImagingFactory@@PAPAU1@@Z @ 0x103C3F73
 * Callers:
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBITMAP__@@@Z @ 0x103C405C (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBIT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

int __userpurge ConvertIWICBitmapSourcePixelFormat@<eax>(
        int a1@<edx>,
        struct IWICBitmapSourceVtbl *a2@<ecx>,
        struct IWICBitmapSource *a3,
        struct _GUID a4,
        struct IWICImagingFactory *a5,
        struct IWICBitmapSource **a6)
{
  HRESULT (__stdcall *QueryInterface)(IWICBitmapSource *, const IID *const, void **); // eax
  int v8; // edi
  struct IWICBitmapSourceVtbl *v9; // eax
  size_t v11; // [esp+18h] [ebp-40h]
  struct IWICBitmapSourceVtbl *v13; // [esp+30h] [ebp-28h] BYREF
  _BYTE Buf1[16]; // [esp+34h] [ebp-24h] BYREF
  _DWORD Buf2[4]; // [esp+44h] [ebp-14h] BYREF

  a3->lpVtbl = 0;
  Buf2[0] = a4.Data1;
  QueryInterface = a2->QueryInterface;
  Buf2[1] = *(_DWORD *)&a4.Data2;
  Buf2[2] = *(_DWORD *)a4.Data4;
  Buf2[3] = *(_DWORD *)&a4.Data4[4];
  v8 = (*((int (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *, _BYTE *))QueryInterface + 4))(
         *((_DWORD *)QueryInterface + 4),
         a2,
         Buf1);
  LODWORD(v11) = 16;
  if ( !memcmp(Buf1, Buf2, v11) )
  {
    a3->lpVtbl = a2;
    (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))a2->QueryInterface + 1))(
      *((_DWORD *)a2->QueryInterface + 1),
      a2);
  }
  else
  {
    v13 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    v8 = (*(int (__thiscall **)(_DWORD, int, struct IWICBitmapSourceVtbl **))(*(_DWORD *)a1 + 40))(
           *(_DWORD *)(*(_DWORD *)a1 + 40),
           a1,
           &v13);
    if ( v8 >= 0 )
    {
      v8 = (*((int (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *, struct IWICBitmapSourceVtbl *, _DWORD *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))v13->QueryInterface
            + 8))(
             *((_DWORD *)v13->QueryInterface + 8),
             v13,
             a2,
             Buf2,
             0,
             0,
             COERCE_UNSIGNED_INT64(0.0),
             HIDWORD(COERCE_UNSIGNED_INT64(0.0)),
             0);
      if ( v8 >= 0 )
      {
        v9 = v13;
        v13 = 0;
        a3->lpVtbl = v9;
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  }
  return v8;
}
