/*
 * XREFs of ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IAEJK_NPAUIWICImagingFactory@@PAUIWICBitmapSource@@@Z @ 0x103E767D
 * Callers:
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UAGJPBG0@Z @ 0x103E5D70 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UAGJPBG0@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IAE_NK_N@Z @ 0x103E6CA7 (-_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IAE_NK_N@Z.c)
 */

int __userpurge CLockScreenApplicationManagerBase::_ValidateBadgeMonochrome@<eax>(
        int a1@<ebx>,
        unsigned int a2,
        bool a3,
        struct IWICImagingFactory *a4,
        struct IWICBitmapSource *a5)
{
  int i; // edi
  unsigned int v7; // ebx
  _DWORD *v8; // eax
  int v9; // eax
  CLockScreenApplicationManagerBase *v10; // ecx
  _DWORD *v11; // edx
  unsigned int v14; // [esp+24h] [ebp-Ch]
  _DWORD *v15; // [esp+28h] [ebp-8h]
  int v16; // [esp+2Ch] [ebp-4h] BYREF

  i = ((int (__thiscall *)(HRESULT (__stdcall *)(IWICImagingFactory *, IWICFormatConverter **), struct IWICImagingFactory *, int *))a4->lpVtbl->CreateFormatConverter)(
        a4->lpVtbl->CreateFormatConverter,
        a4,
        &v16);
  if ( i >= 0 )
  {
    v7 = 0;
    i = (*(int (__thiscall **)(_DWORD, int, struct IWICBitmapSource *, GUID *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v16 + 32))(
          *(_DWORD *)(*(_DWORD *)v16 + 32),
          v16,
          a5,
          &GUID_WICPixelFormat32bppRGBA,
          0,
          0,
          COERCE_UNSIGNED_INT64(0.0),
          HIDWORD(COERCE_UNSIGNED_INT64(0.0)),
          0,
          a1);
    if ( i >= 0 )
    {
      v14 = 24 * a2 / 0x64;
      v8 = operator new[](4 * v14 * v14);
      v15 = v8;
      if ( v8 )
      {
        v9 = (*(int (__thiscall **)(_DWORD, int, _DWORD, unsigned int, unsigned int, _DWORD *))(*(_DWORD *)v16 + 28))(
               *(_DWORD *)(*(_DWORD *)v16 + 28),
               v16,
               0,
               4 * v14,
               4 * v14 * v14,
               v8);
        v11 = v15;
        for ( i = v9; i >= 0; ++v7 )
        {
          if ( v7 >= v14 * v14 )
            break;
          if ( !CLockScreenApplicationManagerBase::_IsPixelMonochrome(v10, v11[v7], a3) )
            i = -2147024809;
        }
        operator delete(v11);
      }
      else
      {
        i = -2147024882;
      }
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  }
  return i;
}
