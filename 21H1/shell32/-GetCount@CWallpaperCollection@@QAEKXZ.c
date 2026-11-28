/*
 * XREFs of ?GetCount@CWallpaperCollection@@QAEKXZ @ 0x69CF9695
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z @ 0x69CF87E7 (-_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CWallpaperCollection::GetCount(CWallpaperCollection *this)
{
  int *v1; // eax
  int v2; // eax
  unsigned int result; // eax
  _DWORD *v4; // ecx

  v1 = (int *)**((_DWORD **)this + 1);
  if ( v1 )
    v2 = *v1;
  else
    v2 = 0;
  result = v2 - *((_DWORD *)this + 3);
  v4 = (_DWORD *)*((_DWORD *)this + 2);
  if ( v4 )
    result += *v4;
  return result;
}
