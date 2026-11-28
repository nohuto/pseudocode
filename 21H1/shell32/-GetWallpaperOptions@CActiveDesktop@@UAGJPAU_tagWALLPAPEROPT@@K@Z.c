/*
 * XREFs of ?GetWallpaperOptions@CActiveDesktop@@UAGJPAU_tagWALLPAPEROPT@@K@Z @ 0x69C75160
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadWallpaperStyleFromReg@@YGXPAK@Z @ 0x6991672C (-ReadWallpaperStyleFromReg@@YGXPAK@Z.c)
 */

int __stdcall CActiveDesktop::GetWallpaperOptions(CActiveDesktop *this, struct _tagWALLPAPEROPT *a2, unsigned int a3)
{
  int result; // eax
  unsigned int *savedregs; // [esp+0h] [ebp+0h]

  result = -2147024809;
  if ( a2 )
  {
    if ( *(_DWORD *)a2 == 8 )
    {
      ReadWallpaperStyleFromReg(savedregs);
      return 0;
    }
  }
  return result;
}
