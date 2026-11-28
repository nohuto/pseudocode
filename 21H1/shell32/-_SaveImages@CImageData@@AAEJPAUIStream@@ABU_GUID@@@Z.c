/*
 * XREFs of ?_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z @ 0x69A0E1F7
 * Callers:
 *     ?Save@CImageData@@UAGJPAUIStream@@H@Z @ 0x69AF6B00 (-Save@CImageData@@UAGJPAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UAGJPBGH@Z @ 0x69AF6B50 (-Save@CImageData@@UAGJPBGH@Z.c)
 * Callees:
 *     ?Suspend@CDecodeStream@@QAEJXZ @ 0x698A6827 (-Suspend@CDecodeStream@@QAEJXZ.c)
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IAEJABU_GUID@@PAU2@@Z @ 0x698A6873 (-_GetEncoderFromFormat@CEncoderInfo@@IAEJABU_GUID@@PAU2@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?SaveAdd@Image@Gdiplus@@QAE?AW4Status@2@PAV12@PBVEncoderParameters@2@@Z @ 0x69AF6D23 (-SaveAdd@Image@Gdiplus@@QAE-AW4Status@2@PAV12@PBVEncoderParameters@2@@Z.c)
 *     ?_GetProperty@CImageData@@AAEJKPAUtagVARIANT@@G@Z @ 0x69AF72AB (-_GetProperty@CImageData@@AAEJKPAUtagVARIANT@@G@Z.c)
 *     ?FmtSupportsMultiPage@@YGHPAUIShellImageData@@PAU_GUID@@@Z @ 0x69C27159 (-FmtSupportsMultiPage@@YGHPAUIShellImageData@@PAU_GUID@@@Z.c)
 */

int __thiscall CImageData::_SaveImages(CImageData *this, struct IStream *a2, const struct _GUID *a3)
{
  int v4; // ecx
  INT v5; // eax
  int EncoderFromFormat; // esi
  unsigned int v7; // eax
  unsigned int v8; // edi
  const struct _GUID *v9; // eax
  int v10; // esi
  int active; // eax
  _DWORD *v12; // edi
  int v13; // esi
  int v14; // ecx
  int v15; // edx
  _DWORD *v16; // edi
  INT *p_value; // esi
  _DWORD *v18; // edi
  _DWORD *v19; // edi
  int v20; // eax
  int v21; // edi
  int v22; // eax
  int v23; // esi
  _DWORD *v24; // edi
  int v25; // ecx
  CDecodeStream *v26; // ecx
  size_t v28; // [esp+0h] [ebp-D4h]
  size_t v29; // [esp+0h] [ebp-D4h]
  int v30; // [esp+0h] [ebp-D4h]
  struct _GUID *v31; // [esp+8h] [ebp-CCh]
  int StackCookie; // [esp+10h] [ebp-C4h]
  unsigned int StackCookie_4; // [esp+14h] [ebp-C0h]
  unsigned int v34; // [esp+18h] [ebp-BCh]
  unsigned int v35; // [esp+1Ch] [ebp-B8h]
  int v36; // [esp+20h] [ebp-B4h]
  int v37; // [esp+24h] [ebp-B0h]
  int v38; // [esp+2Ch] [ebp-A8h] BYREF
  int v39; // [esp+30h] [ebp-A4h] BYREF
  INT value; // [esp+34h] [ebp-A0h] BYREF
  int v41; // [esp+38h] [ebp-9Ch] BYREF
  GUID pguid; // [esp+3Ch] [ebp-98h] BYREF
  VARIANT varIn; // [esp+4Ch] [ebp-88h] BYREF
  struct _GUID v44; // [esp+5Ch] [ebp-78h] BYREF
  _DWORD v45[25]; // [esp+6Ch] [ebp-68h] BYREF

  value = 0;
  v4 = *((_DWORD *)this + 31);
  pguid = *a3;
  if ( v4 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__thiscall **)(_DWORD, int, const wchar_t *, VARIANT *, _DWORD))(*(_DWORD *)v4 + 12))(
           *(_DWORD *)(*(_DWORD *)v4 + 12),
           v4,
           L"RawDataFormat",
           &varIn,
           0) >= 0 )
    {
      VariantToGUID(&varIn, &pguid);
      VariantClear(&varIn);
    }
    LODWORD(v28) = 16;
    if ( !memcmp(&pguid, ImageFormatJPEG, v28) )
    {
      PSPropertyBag_ReadInt(*((IPropertyBag **)this + 31), L"Compression", &value);
      v5 = value;
      if ( value < 0 )
      {
        v5 = 0;
        value = 0;
      }
      if ( v5 > 100 )
        value = 100;
    }
  }
  EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat(
                        (CImageData *)((char *)this + 16),
                        (const struct _GUID *)this,
                        &pguid,
                        &v44);
  if ( EncoderFromFormat >= 0 )
  {
    v7 = *((_DWORD *)this + 28);
    v8 = 0;
    v36 = 0;
    v37 = 0;
    v34 = v7;
    v35 = 0;
    if ( v7 > 1 )
    {
      if ( FmtSupportsMultiPage((struct IShellImageData *)HIDWORD(v28), v31) )
      {
        v7 = v34;
      }
      else
      {
        v8 = *((_DWORD *)this + 29);
        v36 = 1;
        v35 = v8;
        v7 = v8 + 1;
        v34 = v8 + 1;
      }
    }
    StackCookie_4 = v8;
    while ( 1 )
    {
      if ( v8 >= v7 )
        goto LABEL_71;
      LODWORD(v28) = 96;
      memset(v45, 0, v28);
      v39 = 0;
      v9 = &FrameDimensionTime;
      if ( !*((_DWORD *)this + 20) )
        v9 = &FrameDimensionPage;
      v10 = *((_DWORD *)this + 16);
      active = GdipImageSelectActiveFrame(*(_DWORD *)(v10 + 4), v9, v8);
      if ( active )
        *(_DWORD *)(v10 + 8) = active;
      StackCookie = *((_DWORD *)this + 17);
      if ( !StackCookie || v8 != *((_DWORD *)this + 29) )
        StackCookie = *((_DWORD *)this + 16);
      LODWORD(v29) = 16;
      if ( memcmp(&pguid, ImageFormatTIFF, v29) || CImageData::_GetProperty(this, 0x103u, &varIn, 0x12u) < 0 )
        goto LABEL_38;
      switch ( varIn.uiVal )
      {
        case 1u:
          v39 = 6;
          break;
        case 2u:
        case 3u:
          v39 = 3;
          break;
        case 4u:
          v39 = 4;
          break;
        case 5u:
          v39 = 2;
          break;
        case 0x8005u:
          v39 = 5;
          break;
      }
      VariantClear(&varIn);
      if ( v39 )
      {
        v12 = &v45[7 * v45[0] + 1];
        *v12++ = EncoderCompression[0];
        *v12++ = EncoderCompression[1];
        *v12 = EncoderCompression[2];
        v12[1] = EncoderCompression[3];
        v8 = StackCookie_4;
        v45[7 * v45[0] + 6] = 4;
        v45[7 * v45[0] + 5] = 1;
        v45[7 * v45[0] + 7] = &v39;
        v13 = ++v45[0];
      }
      else
      {
LABEL_38:
        v13 = v45[0];
      }
      if ( v8 != v35 )
      {
        v38 = 23;
        v41 = 19;
        v24 = &v45[7 * v13 + 1];
        *v24++ = EncoderSaveFlag[0];
        *v24++ = EncoderSaveFlag[1];
        *v24 = EncoderSaveFlag[2];
        v24[1] = EncoderSaveFlag[3];
        v45[7 * v45[0] + 6] = 4;
        v45[7 * v45[0] + 5] = 1;
        v45[7 * v45[0] + 7] = &v38;
        v25 = ++v45[0];
        if ( StackCookie_4 == v34 - 1 )
        {
          v45[7 * v25 + 1] = EncoderSaveFlag[0];
          v45[7 * v25 + 2] = EncoderSaveFlag[1];
          v45[7 * v25 + 3] = EncoderSaveFlag[2];
          v45[7 * v25 + 4] = EncoderSaveFlag[3];
          v45[7 * v45[0] + 6] = 4;
          v45[7 * v45[0] + 5] = 1;
          v45[7 * v45[0] + 7] = &v41;
          v25 = ++v45[0];
        }
        v23 = Gdiplus::Image::SaveAdd(v37, StackCookie, v25 != 0 ? v45 : 0);
        goto LABEL_70;
      }
      v38 = 0;
      if ( !*((_DWORD *)this + 19) )
      {
        if ( IsEqualGUID((const struct _GUID *)HIDWORD(v28), v31) )
        {
          LODWORD(v28) = 16;
          if ( !memcmp(&pguid, ImageFormatJPEG, v28) && !value )
            break;
        }
      }
      v14 = 0;
      if ( *((_DWORD *)this + 28) <= 1u || v36 )
      {
        v15 = StackCookie;
      }
      else
      {
        v38 = 18;
        v18 = &v45[7 * v13 + 1];
        *v18++ = EncoderSaveFlag[0];
        *v18++ = EncoderSaveFlag[1];
        *v18 = EncoderSaveFlag[2];
        v18[1] = EncoderSaveFlag[3];
        v45[7 * v45[0] + 6] = 4;
        v45[7 * v45[0] + 5] = 1;
        v15 = StackCookie;
        v37 = StackCookie;
        v45[7 * v45[0] + 7] = &v38;
        v13 = ++v45[0];
        v14 = 18;
      }
      if ( value <= 0 )
        goto LABEL_59;
      v19 = &v45[7 * v13 + 1];
      *v19++ = EncoderQuality[0];
      *v19++ = EncoderQuality[1];
      *v19 = EncoderQuality[2];
      v19[1] = EncoderQuality[3];
      p_value = &value;
LABEL_58:
      v45[7 * v45[0] + 6] = 4;
      v45[7 * v45[0] + 5] = 1;
      v45[7 * v45[0] + 7] = p_value;
      v13 = ++v45[0];
LABEL_59:
      if ( v14 )
      {
        v20 = GdipRemovePropertyItem(*(_DWORD *)(v15 + 4), 274);
        v21 = StackCookie;
        if ( v20 )
          *(_DWORD *)(StackCookie + 8) = v20;
        v13 = v45[0];
      }
      else
      {
        v21 = StackCookie;
      }
      v22 = GdipSaveImageToStream(*(_DWORD *)(v21 + 4), a2, &v44, v13 != 0 ? v45 : 0);
      v23 = v22;
      if ( v22 )
        *(_DWORD *)(v21 + 8) = v22;
      else
        v23 = 0;
LABEL_70:
      v7 = v34;
      EncoderFromFormat = v23 != 0 ? 0x80004005 : 0;
      v8 = ++StackCookie_4;
      if ( EncoderFromFormat < 0 )
        goto LABEL_71;
    }
    v14 = 0;
    v15 = *((_DWORD *)this + 16);
    StackCookie = v15;
    switch ( *((_DWORD *)this + 18) )
    {
      case 0x5A:
        v30 = 13;
        break;
      case 0xB4:
        v30 = 14;
        break;
      case 0x10E:
        v30 = 15;
        break;
      default:
LABEL_51:
        v16 = &v45[7 * v13 + 1];
        *v16++ = EncoderTransformation[0];
        *v16++ = EncoderTransformation[1];
        *v16 = EncoderTransformation[2];
        v16[1] = EncoderTransformation[3];
        p_value = &v38;
        goto LABEL_58;
    }
    v38 = v30;
    v14 = v30;
    goto LABEL_51;
  }
LABEL_71:
  v26 = (CDecodeStream *)*((_DWORD *)this + 10);
  if ( v26 )
    CDecodeStream::Suspend(v26);
  return EncoderFromFormat;
}
