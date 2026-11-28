/*
 * XREFs of ?GetThumbnailImage@Image@Gdiplus@@QAEPAV12@IIP6GHPAX@Z0@Z @ 0x69AF664B
 * Callers:
 *     ?Decode@CImageData@@UAGJKKK@Z @ 0x698A64B0 (-Decode@CImageData@@UAGJKKK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct Image *__thiscall Gdiplus::Image::GetThumbnailImage(
        Gdiplus::Image *this,
        unsigned int a2,
        unsigned int a3,
        int (__stdcall *a4)(void *),
        void *a5)
{
  int ImageThumbnail; // eax
  _DWORD *v7; // esi
  int v8; // ecx
  int v9; // eax
  int v11; // [esp+8h] [ebp-8h] BYREF

  v11 = 0;
  ImageThumbnail = GdipGetImageThumbnail(*((_DWORD *)this + 1), a2, a3, &v11, CImageData::QueryAbort, a5);
  if ( ImageThumbnail )
    *((_DWORD *)this + 2) = ImageThumbnail;
  v7 = (_DWORD *)GdipAlloc(16);
  if ( v7 )
  {
    v8 = *((_DWORD *)this + 2);
    v9 = v11;
    *v7 = &Gdiplus::Image::`vftable';
    v7[1] = v9;
    v7[2] = v8;
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
    GdipDisposeImage(v11);
  return (struct Image *)v7;
}
