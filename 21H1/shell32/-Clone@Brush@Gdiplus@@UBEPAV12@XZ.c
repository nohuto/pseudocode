/*
 * XREFs of ?Clone@Brush@Gdiplus@@UBEPAV12@XZ @ 0x69ADA5B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct Gdiplus::Brush *__thiscall Gdiplus::Brush::Clone(Gdiplus::Brush *this)
{
  int v2; // eax
  _DWORD *v3; // esi
  int v4; // eax
  int v5; // ecx
  int v7; // [esp+8h] [ebp-8h] BYREF

  v7 = 0;
  v2 = GdipCloneBrush(*((_DWORD *)this + 1), &v7);
  if ( v2 )
    *((_DWORD *)this + 2) = v2;
  v3 = (_DWORD *)GdipAlloc(12);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 2);
    v5 = v7;
    *v3 = &Gdiplus::Brush::`vftable';
    v3[2] = v4;
    v3[1] = v5;
  }
  else
  {
    v3 = 0;
  }
  if ( !v3 )
    GdipDeleteBrush(v7);
  return (struct Gdiplus::Brush *)v3;
}
