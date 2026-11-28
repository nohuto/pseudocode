/*
 * XREFs of ?ConvertIWICBitmapSourcePixelFormat@@YGJPAUIWICBitmapSource@@U_GUID@@PAUIWICImagingFactory@@PAPAU1@@Z @ 0x69AA5B2B
 * Callers:
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBITMAP__@@@Z @ 0x69AA5C07 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBIT.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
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
  int (__thiscall *v9)(_DWORD, int, void **); // esi
  struct IWICBitmapSourceVtbl *v10; // eax
  size_t v12; // [esp+18h] [ebp-58h]
  _BYTE Buf1[16]; // [esp+34h] [ebp-3Ch] BYREF
  _DWORD Buf2[5]; // [esp+44h] [ebp-2Ch] BYREF
  void *v16[6]; // [esp+58h] [ebp-18h] BYREF

  Buf2[0] = a4.Data1;
  a3->lpVtbl = 0;
  QueryInterface = a2->QueryInterface;
  Buf2[1] = *(_DWORD *)&a4.Data2;
  Buf2[2] = *(_DWORD *)a4.Data4;
  Buf2[3] = *(_DWORD *)&a4.Data4[4];
  v8 = (*((int (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *, _BYTE *))QueryInterface + 4))(
         *((_DWORD *)QueryInterface + 4),
         a2,
         Buf1);
  LODWORD(v12) = 16;
  if ( !memcmp(Buf1, Buf2, v12) )
  {
    a3->lpVtbl = a2;
    (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))a2->QueryInterface + 1))(
      *((_DWORD *)a2->QueryInterface + 1),
      a2);
  }
  else
  {
    v16[0] = 0;
    v16[5] = 0;
    v9 = *(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a1 + 40);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
    v8 = v9(v9, a1, v16);
    if ( v8 >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, void *, struct IWICBitmapSourceVtbl *, _DWORD *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v16[0] + 32))(
             *(_DWORD *)(*(_DWORD *)v16[0] + 32),
             v16[0],
             a2,
             Buf2,
             0,
             0,
             COERCE_UNSIGNED_INT64(0.0),
             HIDWORD(COERCE_UNSIGNED_INT64(0.0)),
             0);
      if ( v8 >= 0 )
      {
        v10 = (struct IWICBitmapSourceVtbl *)v16[0];
        v16[0] = 0;
        a3->lpVtbl = v10;
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
  }
  return v8;
}
