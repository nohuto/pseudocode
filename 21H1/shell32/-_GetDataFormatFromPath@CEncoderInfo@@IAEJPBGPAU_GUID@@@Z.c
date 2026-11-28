/*
 * XREFs of ?_GetDataFormatFromPath@CEncoderInfo@@IAEJPBGPAU_GUID@@@Z @ 0x69AF720F
 * Callers:
 *     ?GetDataFormatFromPath@CImageFactory@@UAGJPBGPAU_GUID@@@Z @ 0x69AF62E0 (-GetDataFormatFromPath@CImageFactory@@UAGJPBGPAU_GUID@@@Z.c)
 *     ?Save@CImageData@@UAGJPBGH@Z @ 0x69AF6B50 (-Save@CImageData@@UAGJPBGH@Z.c)
 * Callees:
 *     ?_GetEncoderList@CEncoderInfo@@IAEJXZ @ 0x698A6ADE (-_GetEncoderList@CEncoderInfo@@IAEJXZ.c)
 *     ?FindInDecoderList@@YGIPAVImageCodecInfo@Gdiplus@@IPBG@Z @ 0x69C27111 (-FindInDecoderList@@YGIPAVImageCodecInfo@Gdiplus@@IPBG@Z.c)
 */

int __thiscall CEncoderInfo::_GetDataFormatFromPath(
        CEncoderInfo *this,
        const unsigned __int16 *pszPath,
        struct _GUID *a3)
{
  int result; // eax
  unsigned int v5; // eax
  int v6; // esi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v8; // [esp+4h] [ebp-8h]

  *a3 = GUID_NULL;
  result = CEncoderInfo::_GetEncoderList(this);
  if ( result >= 0 )
  {
    v5 = FindInDecoderList(pszPath, v7, v8);
    if ( v5 == -1 )
    {
      return -2147467259;
    }
    else
    {
      v6 = 76 * v5 + *((_DWORD *)this + 2) + 16;
      result = 0;
      a3->Data1 = *(_DWORD *)v6;
      v6 += 4;
      *(_DWORD *)&a3->Data2 = *(_DWORD *)v6;
      *(_QWORD *)a3->Data4 = *(_QWORD *)(v6 + 4);
    }
  }
  return result;
}
