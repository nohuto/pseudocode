/*
 * XREFs of ?SetWallpaperOptions@CActiveDesktop@@UAGJPBU_tagWALLPAPEROPT@@K@Z @ 0x69C755F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CActiveDesktop::SetWallpaperOptions(
        CActiveDesktop *this,
        const struct _tagWALLPAPEROPT *a2,
        unsigned int a3)
{
  int result; // eax

  result = -2147024809;
  if ( *((_DWORD *)this + 275) )
    return 1;
  if ( a2 )
  {
    if ( *(_DWORD *)a2 == 8 )
    {
      *((_DWORD *)this + 267) = *(_DWORD *)a2;
      *((_DWORD *)this + 268) = *((_DWORD *)a2 + 1);
      result = 0;
      *((_DWORD *)this + 272) = 1;
    }
  }
  return result;
}
