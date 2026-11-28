/*
 * XREFs of ?_SHIsMenuSeparator2@@YGHPAUHMENU__@@HPAH@Z @ 0x6995D6CE
 * Callers:
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     ?SHCleanupSeparators@@YGXPAUHMENU__@@I@Z @ 0x6995D59F (-SHCleanupSeparators@@YGXPAUHMENU__@@I@Z.c)
 *     ?_SHPrettyMenu@@YGXPAUHMENU__@@@Z @ 0x69A510A8 (-_SHPrettyMenu@@YGXPAUHMENU__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge _SHIsMenuSeparator2@<eax>(UINT a1@<edx>, HMENU a2@<ecx>, HBITMAP *a3, int a4, int *a5)
{
  HBITMAP *p_hbmpItem; // esi
  BOOL v7; // edi
  size_t v9; // [esp-4h] [ebp-50h]
  tagMENUITEMINFOW mii; // [esp+10h] [ebp-3Ch] BYREF

  p_hbmpItem = a3;
  if ( !a3 )
    p_hbmpItem = &mii.hbmpItem;
  v7 = 0;
  mii.cbSize = 48;
  LODWORD(v9) = 44;
  *p_hbmpItem = 0;
  memset(&mii.fMask, 0, v9);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(a2, a1, 1, &mii) || (mii.fType & 0x800) == 0 )
    return 0;
  if ( mii.wID )
    v7 = LOWORD(mii.wID) != 0xFFFF;
  *p_hbmpItem = (HBITMAP)v7;
  return 1;
}
