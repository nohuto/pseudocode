/*
 * XREFs of ?Draw@CImageData@@UAGJPAUHDC__@@PAUtagRECT@@1@Z @ 0x698A6C20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHeight@Image@Gdiplus@@QAEIXZ @ 0x698A6427 (-GetHeight@Image@Gdiplus@@QAEIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QAEIXZ @ 0x698A6465 (-GetWidth@Image@Gdiplus@@QAEIXZ.c)
 *     ?Suspend@CDecodeStream@@QAEJXZ @ 0x698A6827 (-Suspend@CDecodeStream@@QAEJXZ.c)
 *     ?QueryAbort@CImageData@@SGHPAX@Z @ 0x698A6AC0 (-QueryAbort@CImageData@@SGHPAX@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QAE?AW4Status@2@PAVImage@2@ABVRect@2@HHHHW4Unit@2@PBVImageAttributes@2@P6GHPAX@Z4@Z @ 0x698A6F58 (-DrawImage@Graphics@Gdiplus@@QAE-AW4Status@2@PAVImage@2@ABVRect@2@HHHHW4Unit@2@PBVImageAttribute.c)
 *     ??0Graphics@Gdiplus@@QAE@PAUHDC__@@@Z @ 0x698A6FB1 (--0Graphics@Gdiplus@@QAE@PAUHDC__@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

int __stdcall CImageData::Draw(CImageData *this, HDC a2, struct tagRECT *a3, struct tagRECT *a4)
{
  int v5; // edi
  Gdiplus::Image *v6; // esi
  LONG left; // ecx
  LONG top; // edx
  LONG bottom; // eax
  unsigned int Height; // eax
  int ImageBounds; // eax
  int v12; // ecx
  LONG v13; // edx
  LONG v14; // esi
  LONG v15; // eax
  DWORD v16; // esi
  LONG v17; // eax
  int v18; // ecx
  LONG v19; // eax
  CDecodeStream *v20; // ecx
  const struct _GUID *v21; // [esp+0h] [ebp-64h]
  const struct _GUID *v22; // [esp+4h] [ebp-60h]
  _DWORD v23[4]; // [esp+10h] [ebp-54h] BYREF
  LONG Width; // [esp+20h] [ebp-44h]
  unsigned int v25; // [esp+24h] [ebp-40h]
  HDC hdc; // [esp+28h] [ebp-3Ch]
  Gdiplus::Image *v27; // [esp+2Ch] [ebp-38h]
  LONG v28; // [esp+30h] [ebp-34h]
  int v29; // [esp+34h] [ebp-30h] BYREF
  LONG v30; // [esp+38h] [ebp-2Ch]
  LONG v31; // [esp+3Ch] [ebp-28h]
  float v32; // [esp+40h] [ebp-24h] BYREF
  float v33; // [esp+44h] [ebp-20h]
  float v34; // [esp+48h] [ebp-1Ch]
  float v35; // [esp+4Ch] [ebp-18h]
  int v36[4]; // [esp+50h] [ebp-14h] BYREF
  int v37; // [esp+60h] [ebp-4h]

  hdc = a2;
  if ( !a3 )
    return -2147024809;
  v5 = 0;
  if ( *((_DWORD *)this + 12) && *((_DWORD *)this + 16) )
  {
    v6 = (Gdiplus::Image *)*((_DWORD *)this + 17);
    v27 = v6;
    if ( !v6 )
    {
      v6 = (Gdiplus::Image *)*((_DWORD *)this + 16);
      v27 = v6;
    }
    if ( a4 )
    {
      left = a4->left;
      top = a4->top;
      bottom = a4->bottom;
      Width = a4->right - a4->left;
      Height = bottom - top;
      v6 = v27;
      v31 = left;
      v30 = top;
    }
    else
    {
      Width = Gdiplus::Image::GetWidth(v6);
      Height = Gdiplus::Image::GetHeight(v6);
      v31 = 0;
      v30 = 0;
    }
    v35 = 0.0;
    v25 = Height;
    v34 = 0.0;
    v33 = 0.0;
    v32 = 0.0;
    ImageBounds = GdipGetImageBounds(*((_DWORD *)v6 + 1), &v32, v36);
    v12 = ImageBounds;
    if ( ImageBounds )
      *((_DWORD *)v6 + 2) = ImageBounds;
    else
      v12 = 0;
    v28 = v30;
    if ( !v12 )
    {
      v28 = v30;
      if ( v36[0] == 2 )
      {
        v31 += (int)v32;
        v28 = v30 + (int)v33;
      }
    }
    v13 = a3->top;
    v14 = a3->bottom - v13;
    v15 = a3->right - a3->left;
    v23[0] = a3->left;
    v23[1] = v13;
    v23[2] = v15;
    v23[3] = v14;
    v16 = SetLayout(hdc, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v29, hdc);
    v37 = 0;
    v17 = GdipSetPageUnit(v29, 2);
    if ( v17 )
      v30 = v17;
    if ( IsEqualGUID(v21, v22) )
    {
      v19 = GdipSetInterpolationMode(v29, 6);
      if ( v19 )
        v30 = v19;
    }
    if ( Gdiplus::Graphics::DrawImage(&v29, v27, v23, v31, v28, Width, v25, v18, v18, CImageData::QueryAbort, this) )
    {
      v5 = -2147467259;
    }
    else if ( CImageData::QueryAbort(this) )
    {
      v5 = -2147467260;
    }
    if ( v16 != -1 )
      SetLayout(hdc, v16);
    v37 = -1;
    GdipDeleteGraphics(v29);
  }
  else
  {
    v5 = -2147467259;
  }
  v20 = (CDecodeStream *)*((_DWORD *)this + 10);
  if ( v20 )
    CDecodeStream::Suspend(v20);
  return v5;
}
