/*
 * XREFs of ?Initialize@CImageData@@UEAAJPEAUIStream@@K@Z @ 0x18002F650
 * Callers:
 *     ?Load@CImageData@@UEAAJPEAUIStream@@@Z @ 0x18002F630 (-Load@CImageData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x180030208 (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CImageData::Initialize(CImageData *this, IUnknown *a2)
{
  CImageData *v3; // rdi
  IUnknown **v4; // rax
  struct CDecodeStream *v5; // rbx

  if ( *((_DWORD *)this + 14) )
    return 2147680512LL;
  v3 = (CImageData *)((char *)this - 24);
  v4 = (IUnknown **)operator new(0x238uLL);
  v5 = (struct CDecodeStream *)v4;
  if ( v4 )
  {
    v4[2] = (IUnknown *)v3;
    *v4 = (IUnknown *)&CDecodeStream::`vftable';
    *((_DWORD *)v4 + 6) = 1;
    *((_DWORD *)v4 + 140) = 1;
    IUnknown_Set(v4 + 1, a2);
  }
  else
  {
    v5 = 0LL;
  }
  return CImageData::_SetDecodeStream(v3, v5);
}
