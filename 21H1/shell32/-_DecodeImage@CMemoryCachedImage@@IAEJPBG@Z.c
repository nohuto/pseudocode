/*
 * XREFs of ?_DecodeImage@CMemoryCachedImage@@IAEJPBG@Z @ 0x6992F53E
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IAEJPAX@Z @ 0x6992F81A (-_CreateImageResources@CMemoryCachedImage@@IAEJPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_NPAPAUIWICBitmapSource@@@Z @ 0x6992F66B (-WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_N.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

HRESULT __thiscall CMemoryCachedImage::_DecodeImage(CMemoryCachedImage *this, const unsigned __int16 *a2)
{
  _DWORD *v3; // esi
  HRESULT Instance; // ebx
  int (__thiscall *v5)(_DWORD, _DWORD, _BYTE *); // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, char *); // ecx
  struct IWICBitmapFrameDecodeVtbl *lpVtbl; // edi
  size_t v9; // [esp-4h] [ebp-30h]
  struct IWICBitmapSource **v10; // [esp+4h] [ebp-28h]
  struct IWICBitmapFrameDecode v12; // [esp+10h] [ebp-1Ch] BYREF
  _BYTE Buf1[16]; // [esp+14h] [ebp-18h] BYREF

  v3 = (_DWORD *)((char *)this + 16);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0,
               1u,
               &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)this + 4);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, char *))(*(_DWORD *)*v3 + 16))(
                 *(_DWORD *)(*(_DWORD *)*v3 + 16),
                 *v3,
                 *((_DWORD *)this + 1),
                 0,
                 0,
                 (char *)this + 8);
    if ( Instance >= 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, _BYTE *))(**((_DWORD **)this + 2) + 20);
      if ( v5(v5, *((_DWORD *)this + 2), Buf1) >= 0 )
      {
        LODWORD(v9) = 16;
        if ( !memcmp(Buf1, &GUID_ContainerFormatPng, v9) )
          *((_BYTE *)this + 580) = 1;
      }
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, char *))(**((_DWORD **)this + 2) + 52);
      Instance = v6(v6, *((_DWORD *)this + 2), 0, (char *)this + 12);
      if ( Instance >= 0 )
      {
        v12.lpVtbl = 0;
        Instance = WICOrientateFrame(*((struct IWICImagingFactory **)this + 3), 0, &v12, SBYTE4(v9), v10);
        if ( Instance >= 0 )
        {
          lpVtbl = v12.lpVtbl;
          Instance = (*((int (__thiscall **)(_DWORD, struct IWICBitmapFrameDecodeVtbl *, char *, char *))v12.lpVtbl->QueryInterface
                      + 3))(
                       *((_DWORD *)v12.lpVtbl->QueryInterface + 3),
                       v12.lpVtbl,
                       (char *)this + 572,
                       (char *)this + 576);
          *((_BYTE *)this + 569) = Instance >= 0;
          (*((void (__thiscall **)(_DWORD, struct IWICBitmapFrameDecodeVtbl *))lpVtbl->QueryInterface + 2))(
            *((_DWORD *)lpVtbl->QueryInterface + 2),
            lpVtbl);
        }
      }
    }
  }
  return Instance;
}
