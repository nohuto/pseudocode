/*
 * XREFs of ?_SetEditImage@CImageData@@AAEXPAVImage@Gdiplus@@@Z @ 0x69AF76E6
 * Callers:
 *     ?ReplaceFrame@CImageData@@UAGJPAVImage@Gdiplus@@@Z @ 0x69AF6960 (-ReplaceFrame@CImageData@@UAGJPAVImage@Gdiplus@@@Z.c)
 *     ?Rotate@CImageData@@UAGJK@Z @ 0x69AF69B0 (-Rotate@CImageData@@UAGJK@Z.c)
 *     ?Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z @ 0x69AF6D60 (-Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CImageData::_SetEditImage(CImageData *this, struct Image *a2)
{
  void (__thiscall ***v3)(_DWORD, int); // ebx

  v3 = (void (__thiscall ***)(_DWORD, int))*((_DWORD *)this + 17);
  if ( v3 )
    (**v3)(v3, 1);
  *((_DWORD *)this + 17) = a2;
}
