/*
 * XREFs of ?CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z @ 0x103CD496
 * Callers:
 *     ?CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z @ 0x103CD559 (-CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _ImageList_CoCreateInstance@16 @ 0x1019CA6A (_ImageList_CoCreateInstance@16.c)
 */

HRESULT __userpurge CreateIconFromBitmap@<eax>(void *a1@<edx>, const IID *a2@<ecx>, _DWORD *a3, HBITMAP a4, HICON *a5)
{
  HRESULT v6; // edi
  const IID *v8; // [esp+0h] [ebp-34h]
  void **v9; // [esp+4h] [ebp-30h]
  _BYTE pv[24]; // [esp+10h] [ebp-24h] BYREF
  const IID *v11; // [esp+28h] [ebp-Ch] BYREF
  IUnknown punkOuter; // [esp+2Ch] [ebp-8h] BYREF

  *a3 = 0;
  v11 = a2;
  v6 = ImageList_CoCreateInstance(a2, &punkOuter, v8, v9);
  if ( v6 >= 0 )
  {
    if ( GetObjectW(a1, 24, pv) )
    {
      v6 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, const IID *, const IID *, int, int, int))punkOuter.QueryInterface
            + 41))(
             *((_DWORD *)punkOuter.QueryInterface + 41),
             punkOuter.__vftable,
             v11,
             v11,
             196640,
             1,
             1);
      if ( v6 >= 0 )
      {
        v6 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, void *, _DWORD, const IID **))punkOuter.QueryInterface + 3))(
               *((_DWORD *)punkOuter.QueryInterface + 3),
               punkOuter.__vftable,
               a1,
               0,
               &v11);
        if ( v6 >= 0 )
          v6 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, const IID *, _DWORD, _DWORD *))punkOuter.QueryInterface
                + 10))(
                 *((_DWORD *)punkOuter.QueryInterface + 10),
                 punkOuter.__vftable,
                 v11,
                 0,
                 a3);
      }
    }
    else
    {
      v6 = -2147467259;
    }
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))punkOuter.QueryInterface + 2))(
      *((_DWORD *)punkOuter.QueryInterface + 2),
      punkOuter.__vftable);
  }
  return v6;
}
