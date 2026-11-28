/*
 * XREFs of ?Initialize@CImageData@@UAGJPAUIStream@@K@Z @ 0x698A5750
 * Callers:
 *     ?Load@CImageData@@UAGJPAUIStream@@@Z @ 0x698A6F00 (-Load@CImageData@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ??0CDecodeStream@@QAE@PBVCImageData@@PAUIStream@@@Z @ 0x698A57B2 (--0CDecodeStream@@QAE@PBVCImageData@@PAUIStream@@@Z.c)
 *     ?_SetDecodeStream@CImageData@@AAEJPAVCDecodeStream@@@Z @ 0x698A5EE3 (-_SetDecodeStream@CImageData@@AAEJPAVCDecodeStream@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __userpurge CImageData::Initialize@<eax>(int a1@<esi>, CImageData *this, struct IStream *a3, unsigned int a4)
{
  const struct CImageData *v5; // esi
  HANDLE ProcessHeap; // eax
  CDecodeStream *v7; // eax
  struct CDecodeStream *v8; // eax
  void *v9; // ecx
  SIZE_T v10; // [esp-8h] [ebp-18h]
  _BYTE v11[16]; // [esp+0h] [ebp-10h] BYREF

  if ( *((_DWORD *)this + 8) )
    return -2147286784;
  HIDWORD(v10) = a1;
  LODWORD(v10) = 552;
  v5 = (CImageData *)((char *)this - 12);
  ProcessHeap = GetProcessHeap();
  v7 = (CDecodeStream *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v8 = CDecodeStream::CDecodeStream(v7, v5, a3);
  return CImageData::_SetDecodeStream(v5, v8);
}
