/*
 * XREFs of ?Load@CImageData@@UAGJPBGK@Z @ 0x698A5E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetDecodeStream@CImageData@@AAEJPAVCDecodeStream@@@Z @ 0x698A5EE3 (-_SetDecodeStream@CImageData@@AAEJPAVCDecodeStream@@@Z.c)
 *     ??0CDecodeStream@@QAE@PBVCImageData@@PBGK@Z @ 0x698A5F36 (--0CDecodeStream@@QAE@PBVCImageData@@PBGK@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __userpurge CImageData::Load@<eax>(int a1@<edi>, CImageData *this, unsigned __int16 *a3, unsigned int a4)
{
  const struct CImageData *v5; // edi
  HANDLE ProcessHeap; // eax
  CDecodeStream *v7; // eax
  unsigned int v8; // ecx
  struct CDecodeStream *v9; // eax
  void *v10; // ecx
  SIZE_T v11; // [esp-Ch] [ebp-1Ch]
  _BYTE v12[16]; // [esp+0h] [ebp-10h] BYREF

  if ( *((_DWORD *)this + 10) )
    return -2147286784;
  if ( !*a3 )
    return -2147024809;
  HIDWORD(v11) = a1;
  LODWORD(v11) = 552;
  v5 = (CImageData *)((char *)this - 4);
  ProcessHeap = GetProcessHeap();
  v7 = (CDecodeStream *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9 = CDecodeStream::CDecodeStream(v7, v5, a3, v8);
  return CImageData::_SetDecodeStream(v5, v9);
}
