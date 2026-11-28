/*
 * XREFs of ?Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z @ 0x69AF6D60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHeight@Image@Gdiplus@@QAEIXZ @ 0x698A6427 (-GetHeight@Image@Gdiplus@@QAEIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QAEIXZ @ 0x698A6465 (-GetWidth@Image@Gdiplus@@QAEIXZ.c)
 *     ?Suspend@CDecodeStream@@QAEJXZ @ 0x698A6827 (-Suspend@CDecodeStream@@QAEJXZ.c)
 *     ?QueryAbort@CImageData@@SGHPAX@Z @ 0x698A6AC0 (-QueryAbort@CImageData@@SGHPAX@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QAE?AW4Status@2@PAVImage@2@ABVRect@2@HHHHW4Unit@2@PBVImageAttributes@2@P6GHPAX@Z4@Z @ 0x698A6F58 (-DrawImage@Graphics@Gdiplus@@QAE-AW4Status@2@PAVImage@2@ABVRect@2@HHHHW4Unit@2@PBVImageAttribute.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0Bitmap@Gdiplus@@QAE@HHH@Z @ 0x69AF5EC3 (--0Bitmap@Gdiplus@@QAE@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QAE@PAVImage@1@@Z @ 0x69AF5F13 (--0Graphics@Gdiplus@@QAE@PAVImage@1@@Z.c)
 *     ?GetHorizontalResolution@Image@Gdiplus@@QAEMXZ @ 0x69AF642D (-GetHorizontalResolution@Image@Gdiplus@@QAEMXZ.c)
 *     ?GetVerticalResolution@Image@Gdiplus@@QAEMXZ @ 0x69AF66CA (-GetVerticalResolution@Image@Gdiplus@@QAEMXZ.c)
 *     ?SetResolution@Bitmap@Gdiplus@@QAE?AW4Status@2@MM@Z @ 0x69AF6FAB (-SetResolution@Bitmap@Gdiplus@@QAE-AW4Status@2@MM@Z.c)
 *     ?_CopyImageProperties@CImageData@@AAEXPAVImage@Gdiplus@@0@Z @ 0x69AF7095 (-_CopyImageProperties@CImageData@@AAEXPAVImage@Gdiplus@@0@Z.c)
 *     ?_SetEditImage@CImageData@@AAEXPAVImage@Gdiplus@@@Z @ 0x69AF76E6 (-_SetEditImage@CImageData@@AAEXPAVImage@Gdiplus@@@Z.c)
 */

int __stdcall CImageData::Scale(CImageData *a1, int nNumerator, int a3, int a4)
{
  int v4; // edi
  Gdiplus::Image *v6; // eax
  unsigned int v7; // esi
  int v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // eax
  int Height; // esi
  int Width; // eax
  struct Image *v13; // eax
  int v14; // ecx
  Gdiplus::Bitmap *v15; // eax
  struct Image *v16; // eax
  unsigned int v17; // esi
  int v18; // eax
  Gdiplus::Image *v19; // esi
  double HorizontalResolution; // st7
  struct Image *v21; // esi
  CImageData *v22; // ecx
  struct Image *v23; // eax
  CDecodeStream *v24; // ecx
  int v25; // [esp-Ch] [ebp-54h]
  int v26; // [esp+4h] [ebp-44h]
  _DWORD v27[4]; // [esp+18h] [ebp-30h] BYREF
  struct Image *v28[2]; // [esp+28h] [ebp-20h] BYREF
  struct Image *v29; // [esp+30h] [ebp-18h]
  int v30; // [esp+34h] [ebp-14h]
  Gdiplus::Image *v31; // [esp+38h] [ebp-10h]
  int v32; // [esp+44h] [ebp-4h]

  v4 = 0;
  if ( !*((_DWORD *)a1 + 12) || !*((_DWORD *)a1 + 16) )
  {
    v4 = -2147467259;
    goto LABEL_33;
  }
  if ( *((_DWORD *)a1 + 20) )
    return -2147221503;
  v6 = (Gdiplus::Image *)*((_DWORD *)a1 + 17);
  v31 = v6;
  if ( !v6 )
  {
    v6 = (Gdiplus::Image *)*((_DWORD *)a1 + 16);
    v31 = v6;
  }
  if ( a3 )
  {
    v9 = nNumerator;
    v30 = nNumerator;
    if ( !nNumerator )
    {
      Height = Gdiplus::Image::GetHeight(v6);
      Width = Gdiplus::Image::GetWidth(v31);
      v9 = MulDiv(Width, a3, Height);
      v30 = v9;
    }
    v10 = a3;
  }
  else
  {
    v7 = Gdiplus::Image::GetWidth(v6);
    v8 = Gdiplus::Image::GetHeight(v31);
    v26 = v7;
    v9 = nNumerator;
    v30 = nNumerator;
    v10 = MulDiv(v8, nNumerator, v26);
    a3 = v10;
  }
  if ( v9 <= 1 )
  {
    v9 = 1;
    v30 = 1;
  }
  if ( v10 <= 1 )
    a3 = 1;
  v13 = (struct Image *)GdipAlloc(16);
  v29 = v13;
  if ( v13 )
  {
    v15 = Gdiplus::Bitmap::Bitmap(v13, v9, a3, v14);
    v29 = v15;
  }
  else
  {
    v15 = 0;
    v29 = 0;
  }
  if ( !v15 )
  {
    v4 = -2147024882;
    goto LABEL_33;
  }
  Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)v28, v15);
  v32 = 0;
  v16 = (struct Image *)GdipSetInterpolationMode(v28[0], a4);
  if ( v16 )
    v28[1] = v16;
  v17 = Gdiplus::Image::GetHeight(v31);
  v18 = Gdiplus::Image::GetWidth(v31);
  v27[2] = v30;
  v25 = v17;
  v19 = v31;
  v27[3] = a3;
  v27[0] = 0;
  v27[1] = 0;
  if ( Gdiplus::Graphics::DrawImage(v28, (int)v31, v27, 0, 0, v18, v25, a3, a3, (int)CImageData::QueryAbort, (int)a1) )
  {
    v4 = -2147467259;
  }
  else
  {
    if ( !CImageData::QueryAbort(a1) )
    {
      *(float *)&v30 = Gdiplus::Image::GetVerticalResolution(v19);
      HorizontalResolution = Gdiplus::Image::GetHorizontalResolution(v19);
      v21 = v29;
      *(float *)&v31 = HorizontalResolution;
      Gdiplus::Bitmap::SetResolution(v29, v31, v30);
      v23 = (struct Image *)*((_DWORD *)a1 + 17);
      if ( !v23 )
        v23 = (struct Image *)*((_DWORD *)a1 + 16);
      CImageData::_CopyImageProperties(v22, v23, v21);
      CImageData::_SetEditImage(a1, v21);
      *((_DWORD *)a1 + 19) = 1;
      goto LABEL_30;
    }
    v4 = -2147467260;
  }
  (**(void (__thiscall ***)(struct Image *, int))v29)(v29, 1);
LABEL_30:
  v32 = -1;
  GdipDeleteGraphics(v28[0]);
LABEL_33:
  v24 = (CDecodeStream *)*((_DWORD *)a1 + 10);
  if ( v24 )
    CDecodeStream::Suspend(v24);
  return v4;
}
