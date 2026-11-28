/*
 * XREFs of ?_SetDecodeStream@CImageData@@AAEJPAVCDecodeStream@@@Z @ 0x698A5EE3
 * Callers:
 *     ?Initialize@CImageData@@UAGJPAUIStream@@K@Z @ 0x698A5750 (-Initialize@CImageData@@UAGJPAUIStream@@K@Z.c)
 *     ?Load@CImageData@@UAGJPBGK@Z @ 0x698A5E70 (-Load@CImageData@@UAGJPBGK@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z @ 0x698A5F13 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z.c)
 */

int __thiscall CImageData::_SetDecodeStream(CImageData *this, struct CDecodeStream *a2)
{
  *((_DWORD *)this + 10) = a2;
  if ( !a2 )
    return -2147024882;
  *((_DWORD *)this + 11) = 1;
  CDSA_Base<MVPTOKENDATA>::Create(10);
  return 0;
}
