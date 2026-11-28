/*
 * XREFs of ?SetSlideshow@CModifiedState@@QAEJPAUIShellItemArray@@@Z @ 0x69C891F6
 * Callers:
 *     ?SetSlideshow@CDesktopWallpaper@@UAGJPAUIShellItemArray@@@Z @ 0x69C89180 (-SetSlideshow@CDesktopWallpaper@@UAGJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?s_CreateFromShellItemArray@CFileSource@@SGJPAUIShellItemArray@@PAPAV1@@Z @ 0x69CFA369 (-s_CreateFromShellItemArray@CFileSource@@SGJPAUIShellItemArray@@PAPAV1@@Z.c)
 */

int __thiscall CModifiedState::SetSlideshow(CModifiedState *this, struct IShellItemArray *a2)
{
  _DWORD *v2; // esi
  CFileSource *v3; // ecx
  int result; // eax
  struct IShellItemArray *v5; // [esp+0h] [ebp-4h]
  struct CFileSource **savedregs; // [esp+4h] [ebp+0h]

  *(_DWORD *)this |= 8u;
  v2 = (_DWORD *)((char *)this + 24);
  v3 = (CFileSource *)*((_DWORD *)this + 6);
  *v2 = 0;
  if ( v3 )
    CFileSource::Release(v3);
  result = CFileSource::s_CreateFromShellItemArray(v5, savedregs);
  if ( result == -2147024809 )
    return 1;
  return result;
}
