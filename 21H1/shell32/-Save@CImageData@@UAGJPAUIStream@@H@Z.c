/*
 * XREFs of ?Save@CImageData@@UAGJPAUIStream@@H@Z @ 0x69AF6B00
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z @ 0x69A0E1F7 (-_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z.c)
 *     ?DiscardEdit@CImageData@@UAGJXZ @ 0x69AF6190 (-DiscardEdit@CImageData@@UAGJXZ.c)
 */

int __stdcall CImageData::Save(CImageData *this, struct IStream *a2, int a3)
{
  int v3; // esi

  if ( !*((_DWORD *)this + 10) || !*((_DWORD *)this + 14) )
    return -2147467259;
  v3 = CImageData::_SaveImages((CImageData *)((char *)this - 8), a2, (const struct _GUID *)((char *)this + 88));
  if ( v3 >= 0 )
    CImageData::DiscardEdit((CImageData *)((char *)this - 8));
  return v3;
}
