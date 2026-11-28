/*
 * XREFs of ?CreateIconFromStreamWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@I_NPAPAUHICON__@@@Z @ 0x69CC0151
 * Callers:
 *     ?_DoExtract@CHomeGroupMachineImage@@AAEJPAPAUHICON__@@0I@Z @ 0x69C633A0 (-_DoExtract@CHomeGroupMachineImage@@AAEJPAPAUHICON__@@0I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z @ 0x69952223 (-CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$CTSmartObj@PAUHBITMAP__@@V?$CAutoHandle_Policy@PAUHBITMAP__@@@@@@QAE@XZ @ 0x6998A922 (--1-$CTSmartObj@PAUHBITMAP__@@V-$CAutoHandle_Policy@PAUHBITMAP__@@@@@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x69C4418C (-ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C449A6 (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z.c)
 *     ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@PAPAUIWICBitmapFrameDecode@@PAU_GUID@@@Z @ 0x69CC0228 (-LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWIC.c)
 */

HRESULT __userpurge CreateIconFromStreamWithWIC@<eax>(
        int a1@<edx>,
        struct IWICImagingFactory *a2,
        struct IStream *a3,
        _DWORD *a4,
        bool a5,
        HICON *a6)
{
  int v7; // ecx
  HRESULT Instance; // esi
  struct IWICImagingFactory *v9; // ecx
  struct tagSIZE v11; // [esp-8h] [ebp-34h]
  struct IWICBitmapSource *v12; // [esp+0h] [ebp-2Ch]
  bool v13; // [esp+0h] [ebp-2Ch]
  HBITMAP v14; // [esp+0h] [ebp-2Ch]
  HBITMAP *v15; // [esp+4h] [ebp-28h]
  HBITMAP *v16; // [esp+4h] [ebp-28h]
  HICON *v17; // [esp+4h] [ebp-28h]
  int v18; // [esp+10h] [ebp-1Ch] BYREF
  IWICImagingFactory v19; // [esp+14h] [ebp-18h] BYREF
  HBITMAP__ v20; // [esp+18h] [ebp-14h] BYREF
  LPVOID ppv[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v22; // [esp+28h] [ebp-4h]

  *a4 = 0;
  ppv[0] = 0;
  Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv);
  if ( Instance >= 0 )
  {
    v18 = 0;
    Instance = LoadImageWithWIC(ppv[0], a1, v7, &v18, v7, v7);
    if ( Instance >= 0 )
    {
      v19.lpVtbl = 0;
      Instance = ConvertWICBitmapToHBITMAP(v18, (struct IWICImagingFactory *)ppv[0], (HBITMAP *)&v19, v12, v15);
      if ( Instance >= 0 )
      {
        v11.cy = (LONG)a2;
        v11.cx = (LONG)a2;
        v20.unused = 0;
        Instance = ScaleImageWithWIC(
                     (int)v19.lpVtbl,
                     (struct IWICImagingFactory *)ppv[0],
                     v9,
                     (HBITMAP *)&v20,
                     v11,
                     v13,
                     v16);
        if ( Instance >= 0 )
          Instance = CreateIconFromBitmap((void *)v20.unused, (unsigned int)a2, a4, v14, v17);
        v22 = 0;
        CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::~CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>((void **)&v20);
        v22 = -1;
      }
      v22 = 1;
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::~CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>((void **)&v19.lpVtbl);
      v22 = -1;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v18);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}
