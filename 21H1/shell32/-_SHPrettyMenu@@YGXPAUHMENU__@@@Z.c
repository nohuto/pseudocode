/*
 * XREFs of ?_SHPrettyMenu@@YGXPAUHMENU__@@@Z @ 0x69A510A8
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InitArrangeByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D5CF (-_InitArrangeByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D7EA (-_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4DD51 (-_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 *     ?Initialize@CFindExtensionsMenu@@QAE_NPAUHMENU__@@II@Z @ 0x69AD6CF8 (-Initialize@CFindExtensionsMenu@@QAE_NPAUHMENU__@@II@Z.c)
 *     ?GetContextMenu@CMVPRichEditOleCallback@@UAGJGPAUIOleObject@@PAU_charrange@@PAPAUHMENU__@@@Z @ 0x69B39450 (-GetContextMenu@CMVPRichEditOleCallback@@UAGJGPAUIOleObject@@PAU_charrange@@PAPAUHMENU__@@@Z.c)
 *     ?SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z @ 0x69BB5406 (-SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z.c)
 * Callees:
 *     ?_SHIsMenuSeparator2@@YGHPAUHMENU__@@HPAH@Z @ 0x6995D6CE (-_SHIsMenuSeparator2@@YGHPAUHMENU__@@HPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall _SHPrettyMenu(HMENU this)
{
  int v2; // ebx
  signed int i; // esi
  int v4; // [esp+0h] [ebp-18h]
  int *v5; // [esp+4h] [ebp-14h]
  int unused; // [esp+Ch] [ebp-Ch]
  HMENU__ v7; // [esp+10h] [ebp-8h] BYREF

  v2 = 1;
  unused = 1;
  for ( i = GetMenuItemCount(this) - 1; i > 0; --i )
  {
    if ( _SHIsMenuSeparator2(i, this, (HBITMAP *)&v7, v4, v5) )
    {
      if ( v2 )
      {
        if ( !v7.unused || unused )
        {
          DeleteMenu(this, i, 0x400u);
        }
        else
        {
          DeleteMenu(this, i + 1, 0x400u);
          unused = v7.unused;
        }
      }
      else
      {
        unused = v7.unused;
        v2 = 1;
      }
    }
    else
    {
      v2 = 0;
    }
  }
  while ( _SHIsMenuSeparator2(0, this, 0, v4, v5) )
    DeleteMenu(this, 0, 0x400u);
}
