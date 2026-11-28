/*
 * XREFs of ?Clone@Image@Gdiplus@@UAEPAV12@XZ @ 0x69AF5FF0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct Image *__thiscall Gdiplus::Image::Clone(Gdiplus::Image *this)
{
  int v2; // eax
  _DWORD *v3; // edx
  int v4; // ecx
  int v5; // eax
  int v7; // [esp+4h] [ebp-8h] BYREF

  v7 = 0;
  v2 = GdipCloneImage(*((_DWORD *)this + 1), &v7);
  if ( v2 )
    *((_DWORD *)this + 2) = v2;
  v3 = (_DWORD *)GdipAlloc(16);
  if ( !v3 )
    return 0;
  v4 = *((_DWORD *)this + 2);
  v5 = v7;
  *v3 = &Gdiplus::Image::`vftable';
  v3[1] = v5;
  v3[2] = v4;
  return (struct Image *)v3;
}
