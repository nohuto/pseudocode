/*
 * XREFs of ?IsBiDiLocale@@YGHK@Z @ 0x69964465
 * Callers:
 *     ?CreateImageList@@YGJABU_GUID@@HH_NHHH0PAPAX@Z @ 0x698CC7A0 (-CreateImageList@@YGJABU_GUID@@HH_NHHH0PAPAX@Z.c)
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     ?OnRequestReposition@CFilterControl@@UAGJPBUtagRECT@@@Z @ 0x69A53350 (-OnRequestReposition@CFilterControl@@UAGJPBUtagRECT@@@Z.c)
 *     ?IsCurrentThreadRTL@@YG_NXZ @ 0x69B1E02F (-IsCurrentThreadRTL@@YG_NXZ.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z @ 0x69C04307 (-_DoColumnHeaderMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z.c)
 *     ?OnRequestReposition@CIncludeInLibrary@@UAGJPBUtagRECT@@@Z @ 0x69C9A1E0 (-OnRequestReposition@CIncludeInLibrary@@UAGJPBUtagRECT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IsBiDiLocale(void *this)
{
  int v1; // ebx
  WCHAR LCData[2]; // [esp+4h] [ebp-8h] BYREF

  v1 = 0;
  if ( GetLocaleInfoW((LCID)this, 0x20000070u, LCData, 2) > 0 )
    LOBYTE(v1) = *(_DWORD *)LCData == 1;
  return v1;
}
