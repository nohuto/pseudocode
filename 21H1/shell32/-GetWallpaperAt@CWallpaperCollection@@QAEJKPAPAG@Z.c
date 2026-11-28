/*
 * XREFs of ?GetWallpaperAt@CWallpaperCollection@@QAEJKPAPAG@Z @ 0x69CF96F0
 * Callers:
 *     ?Pop@CWallpaperCollection@@QAEJPAPAG@Z @ 0x69CF9846 (-Pop@CWallpaperCollection@@QAEJPAPAG@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _SHGetNameFromIDList@12 @ 0x6996D4B0 (_SHGetNameFromIDList@12.c)
 */

HRESULT __thiscall CWallpaperCollection::GetWallpaperAt(
        CWallpaperCollection *this,
        unsigned int a2,
        unsigned __int16 **ppszName)
{
  const ITEMIDLIST *Ptr; // eax
  INT_PTR v5; // [esp-4h] [ebp-8h]

  *ppszName = 0;
  LODWORD(v5) = *((_DWORD *)this + 3);
  Ptr = (const ITEMIDLIST *)DPA_GetPtr(**((HDPA **)this + 1), v5);
  if ( Ptr )
    return SHGetNameFromIDList(Ptr, SIGDN_DESKTOPABSOLUTEPARSING, ppszName);
  else
    return -2147024809;
}
