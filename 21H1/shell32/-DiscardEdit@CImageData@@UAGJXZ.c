/*
 * XREFs of ?DiscardEdit@CImageData@@UAGJXZ @ 0x69AF6190
 * Callers:
 *     ?NextPage@CImageData@@UAGJXZ @ 0x69AF6850 (-NextPage@CImageData@@UAGJXZ.c)
 *     ?PrevPage@CImageData@@UAGJXZ @ 0x69AF6880 (-PrevPage@CImageData@@UAGJXZ.c)
 *     ?ReplaceFrame@CImageData@@UAGJPAVImage@Gdiplus@@@Z @ 0x69AF6960 (-ReplaceFrame@CImageData@@UAGJPAVImage@Gdiplus@@@Z.c)
 *     ?Save@CImageData@@UAGJPAUIStream@@H@Z @ 0x69AF6B00 (-Save@CImageData@@UAGJPAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UAGJPBGH@Z @ 0x69AF6B50 (-Save@CImageData@@UAGJPBGH@Z.c)
 *     ?SelectPage@CImageData@@UAGJK@Z @ 0x69AF6F50 (-SelectPage@CImageData@@UAGJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CImageData::DiscardEdit(CImageData *this)
{
  void (__thiscall ***v1)(_DWORD, int); // ebx

  v1 = (void (__thiscall ***)(_DWORD, int))*((_DWORD *)this + 17);
  if ( v1 )
  {
    (**v1)(v1, 1);
    *((_DWORD *)this + 17) = 0;
  }
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  return 0;
}
