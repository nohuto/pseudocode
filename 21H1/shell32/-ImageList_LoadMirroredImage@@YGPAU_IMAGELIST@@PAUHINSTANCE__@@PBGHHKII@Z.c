/*
 * XREFs of ?ImageList_LoadMirroredImage@@YGPAU_IMAGELIST@@PAUHINSTANCE__@@PBGHHKII@Z @ 0x69A5E53E
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AAEJXZ @ 0x69BBB323 (-_ReloadImages@CRatingsControl@@AAEJXZ.c)
 * Callees:
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     _ImageList_Create@20 @ 0x699552F4 (_ImageList_Create@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ImageList_Add@12 @ 0x69CEE391 (_ImageList_Add@12.c)
 */

struct _IMAGELIST *__userpurge ImageList_LoadMirroredImage@<eax>(
        const WCHAR *a1@<edx>,
        HINSTANCE a2@<ecx>,
        HINSTANCE a3,
        const unsigned __int16 *a4,
        int a5,
        int a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9)
{
  int v9; // edi
  struct _IMAGELIST *v10; // esi
  HBITMAP ImageW; // ebx
  UINT v12; // ecx
  struct _IMAGELIST *v13; // eax
  _BYTE pv[4]; // [esp+Ch] [ebp-1Ch] BYREF
  int v16; // [esp+10h] [ebp-18h]
  int cy; // [esp+14h] [ebp-14h]
  char v18; // [esp+1Eh] [ebp-Ah]
  int v19; // [esp+20h] [ebp-8h]

  v9 = (int)a3;
  v10 = 0;
  ImageW = (HBITMAP)LoadImageW(a2, a1, 0, 0, 0, 0x2020u);
  if ( ImageW )
  {
    if ( GetObjectW(ImageW, 24, pv) == 24 )
    {
      if ( !a3 )
        v9 = cy;
      v12 = 0x2000;
      if ( v19 )
        v12 = v18 & 0xFE | 0x2000;
      v13 = ImageList_Create(v9, cy, v12, v16 / v9, 1);
      v10 = v13;
      if ( v13 && ImageList_Add(v13, ImageW, 0) < 0 )
      {
        ImageList_Destroy(v10);
        v10 = 0;
      }
    }
    DeleteObject(ImageW);
  }
  return v10;
}
