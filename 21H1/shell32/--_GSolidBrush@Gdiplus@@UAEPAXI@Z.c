/*
 * XREFs of ??_GSolidBrush@Gdiplus@@UAEPAXI@Z @ 0x69AD9C90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

Gdiplus::SolidBrush *__thiscall Gdiplus::SolidBrush::`scalar deleting destructor'(Gdiplus::SolidBrush *this, char a2)
{
  int v4; // [esp-4h] [ebp-8h]

  v4 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &Gdiplus::Brush::`vftable';
  GdipDeleteBrush(v4);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      __empty_global_delete();
    else
      GdipFree(this);
  }
  return this;
}
