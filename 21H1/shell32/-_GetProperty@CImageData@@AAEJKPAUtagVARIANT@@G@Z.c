/*
 * XREFs of ?_GetProperty@CImageData@@AAEJKPAUtagVARIANT@@G@Z @ 0x69AF72AB
 * Callers:
 *     ?Decode@CImageData@@UAGJKKK@Z @ 0x698A64B0 (-Decode@CImageData@@UAGJKKK@Z.c)
 *     ?_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z @ 0x69A0E1F7 (-_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z.c)
 * Callees:
 *     ?GetPropertyItemSize@Image@Gdiplus@@QAEIK@Z @ 0x69AF64CF (-GetPropertyItemSize@Image@Gdiplus@@QAEIK@Z.c)
 *     ?_PropImgToVariant@CImageData@@AAEJPAVPropertyItem@Gdiplus@@PAUtagVARIANT@@@Z @ 0x69AF7429 (-_PropImgToVariant@CImageData@@AAEJPAVPropertyItem@Gdiplus@@PAUtagVARIANT@@@Z.c)
 */

HRESULT __thiscall CImageData::_GetProperty(Gdiplus::Image **this, unsigned int a2, VARIANTARG *pvargDest, VARTYPE vt)
{
  unsigned int PropertyItemSize; // eax
  int v5; // esi
  struct Gdiplus::PropertyItem *v6; // eax
  struct Gdiplus::PropertyItem *v7; // edi
  Gdiplus::Image *v8; // esi
  int PropertyItem; // eax
  CImageData *v10; // ecx
  SIZE_T v12; // [esp-4h] [ebp-18h]
  unsigned int v13; // [esp+Ch] [ebp-8h]

  *(_QWORD *)&pvargDest->vt = 0LL;
  pvargDest->llVal = 0LL;
  PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(this[16], a2);
  v13 = PropertyItemSize;
  v5 = PropertyItemSize != 0 ? 0 : -2147467259;
  if ( PropertyItemSize )
  {
    LODWORD(v12) = PropertyItemSize;
    v6 = (struct Gdiplus::PropertyItem *)LocalAlloc(0x40u, v12);
    v7 = v6;
    if ( v6 )
    {
      v8 = this[16];
      PropertyItem = GdipGetPropertyItem(*((_DWORD *)v8 + 1), a2, v13, v6);
      if ( PropertyItem )
        *((_DWORD *)v8 + 2) = PropertyItem;
      else
        PropertyItem = 0;
      if ( PropertyItem )
        v5 = -2147467259;
      else
        v5 = CImageData::_PropImgToVariant(v10, v7, pvargDest);
      LocalFree(v7);
    }
    if ( v5 >= 0 && pvargDest->vt != vt )
      return VariantChangeType(pvargDest, pvargDest, 0, vt);
  }
  return v5;
}
