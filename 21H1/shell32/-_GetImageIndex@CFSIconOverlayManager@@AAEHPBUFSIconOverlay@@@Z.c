/*
 * XREFs of ?_GetImageIndex@CFSIconOverlayManager@@AAEHPBUFSIconOverlay@@@Z @ 0x69ADD846
 * Callers:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AAEJPBGKHPAHK@Z @ 0x6995918D (-_GetFileOverlayInfo@CFSIconOverlayManager@@AAEJPBGKHPAHK@Z.c)
 * Callees:
 *     _SHAddIconsToCache@4 @ 0x698EE346 (_SHAddIconsToCache@4.c)
 *     _LookupBackIconIndex@12 @ 0x6995EFDB (_LookupBackIconIndex@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFSIconOverlayManager::_GetImageIndex(CFSIconOverlayManager *this, const struct FSIconOverlay *a2)
{
  int result; // eax
  _DWORD v3[8]; // [esp+Ch] [ebp-28h] BYREF

  result = LookupBackIconIndex((unsigned __int16 *)a2 + 18, *((_DWORD *)a2 + 5), 2u);
  if ( result == -1 )
  {
    v3[2] = (char *)a2 + 36;
    v3[0] = 0;
    v3[1] = 0;
    v3[4] = 0;
    v3[6] = 0;
    v3[7] = 0;
    v3[3] = *((_DWORD *)a2 + 5);
    v3[5] = 2;
    return SHAddIconsToCache((struct ADDICONSINFO *)v3);
  }
  return result;
}
