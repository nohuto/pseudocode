/*
 * XREFs of ?SetWallpaper@CModifiedState@@QAEJPBUtagRECT@@PBG@Z @ 0x69C89522
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89A9C (-_ReadImages@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?SetWallpaper@CModifiedState@@QAEJPBG0@Z @ 0x69C893B8 (-SetWallpaper@CModifiedState@@QAEJPBG0@Z.c)
 */

void *__thiscall CModifiedState::SetWallpaper(CModifiedState *this, RECT *lprc2, unsigned __int16 *a3)
{
  int v4; // ebx
  int *v5; // eax
  int v6; // esi
  const RECT *Ptr; // eax
  unsigned __int16 *v8; // eax
  INT_PTR v10; // [esp-4h] [ebp-10h]

  v4 = -2147024809;
  v5 = (int *)*((_DWORD *)this + 3);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  while ( --v6 >= 0 )
  {
    LODWORD(v10) = v6;
    Ptr = (const RECT *)g_pfn_DPA_GetPtr(*((HDPA *)this + 3), v10);
    if ( EqualRect(Ptr + 16, lprc2) )
    {
      LODWORD(v10) = v6;
      v8 = (unsigned __int16 *)g_pfn_DPA_GetPtr(*((HDPA *)this + 3), v10);
      return CModifiedState::SetWallpaper(this, v8, a3);
    }
  }
  return (void *)v4;
}
