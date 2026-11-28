/*
 * XREFs of ?CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z @ 0x69952223
 * Callers:
 *     ?_ExtactIconFromImage@@YGJ_NPBGHPAPAUHICON__@@@Z @ 0x698A5A5E (-_ExtactIconFromImage@@YGJ_NPBGHPAPAUHICON__@@@Z.c)
 *     ?ForceImagePresent@CSparseCallback@@UAGJPAUIImageList2@@H@Z @ 0x6991EE30 (-ForceImagePresent@CSparseCallback@@UAGJPAUIImageList2@@H@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x69B68B40 (-Extract@CHomeGroupUserImage@@UAGJPBGIPAPAUHICON__@@1I@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x69BE1AF0 (-Extract@CPropertyThumbnailHandler@@UAGJPBGIPAPAUHICON__@@1I@Z.c)
 *     ?CreateIconFromStreamWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@I_NPAPAUHICON__@@@Z @ 0x69CC0151 (-CreateIconFromStreamWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@I_NPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ImageList_CoCreateInstance@16 @ 0x6995250D (_ImageList_CoCreateInstance@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CreateIconFromBitmap@<eax>(
        void *a1@<edx>,
        unsigned int a2@<ecx>,
        _DWORD *a3,
        HBITMAP a4,
        HICON *a5)
{
  HRESULT v6; // edi
  void *ppv; // [esp+14h] [ebp-28h] BYREF
  _BYTE pv[24]; // [esp+18h] [ebp-24h] BYREF
  unsigned int v10; // [esp+30h] [ebp-Ch] BYREF

  *a3 = 0;
  v10 = a2;
  v6 = ImageList_CoCreateInstance(&CLSID_ImageList, 0, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v6 >= 0 )
  {
    if ( GetObjectW(a1, 24, pv) )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, int, int, int))(*(_DWORD *)ppv + 164))(
             *(_DWORD *)(*(_DWORD *)ppv + 164),
             ppv,
             v10,
             v10,
             196640,
             1,
             1);
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD, unsigned int *))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               a1,
               0,
               &v10);
        if ( v6 >= 0 )
          v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD, _DWORD *))(*(_DWORD *)ppv + 40))(
                 *(_DWORD *)(*(_DWORD *)ppv + 40),
                 ppv,
                 v10,
                 0,
                 a3);
      }
    }
    else
    {
      v6 = -2147467259;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
