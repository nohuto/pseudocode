/*
 * XREFs of ?OnEvent@CExtensionListContextMenuBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101BCA90
 * Callers:
 *     <none>
 * Callees:
 *     ??$HNew@UDeferredTileContextMenuEvent@@@DirectUI@@YGPAUDeferredTileContextMenuEvent@@XZ @ 0x101BC4BD (--$HNew@UDeferredTileContextMenuEvent@@@DirectUI@@YGPAUDeferredTileContextMenuEvent@@XZ.c)
 *     ??4TileEvent@@QAEAAU0@ABU0@@Z @ 0x101BC853 (--4TileEvent@@QAEAAU0@ABU0@@Z.c)
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z @ 0x101BCC47 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z.c)
 */

int __stdcall CExtensionListContextMenuBehavior::OnEvent(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  int v3; // eax
  _DWORD *v4; // edi
  int v6; // [esp+8h] [ebp-4h]

  if ( !*((_BYTE *)this + 21)
    && *((_DWORD *)a3 + 3) == 2
    && *((_DWORD *)a3 + 1) == TileContextMenuEvent::TileContextMenu )
  {
    v3 = DirectUI::HNew<DeferredTileContextMenuEvent>();
    v6 = v3;
    if ( v3 )
    {
      v4 = (_DWORD *)(v3 + 24);
      *(_DWORD *)(v3 + 8) = DeferredTileContextMenuEvent::DeferredTileContextMenu;
      TileEvent::operator=((int *)(v3 + 24), (int *)a3 - 1);
      v4 += 11;
      *v4++ = *((_DWORD *)a3 + 10);
      *v4++ = *((_DWORD *)a3 + 11);
      *v4 = *((_DWORD *)a3 + 12);
      v4[1] = *((_DWORD *)a3 + 13);
      DirectUI::Element::_PostEvent(a2, (struct DirectUI::Event *)(v6 + 4), 33783);
      *((_BYTE *)this + 21) = 1;
    }
    goto LABEL_9;
  }
  if ( *((_DWORD *)a3 + 3) )
  {
    if ( *((_DWORD *)a3 + 3) == 1 && *((_DWORD *)a3 + 1) == RearrangeEvent::Rearrange )
    {
      if ( *((_DWORD *)a3 + 11) == 3 )
      {
        *((_BYTE *)this + 20) = 0;
      }
      else if ( *((_DWORD *)a3 + 11) == 5 || *((_DWORD *)a3 + 11) == 6 )
      {
        *((_BYTE *)this + 20) = 1;
      }
    }
  }
  else if ( *((_DWORD *)a3 + 1) == DeferredTileContextMenuEvent::DeferredTileContextMenu )
  {
    CExtensionListContextMenuBehavior::_HandleContextMenuEvent(this, (struct DirectUI::Event *)((char *)a3 + 20));
    *((_BYTE *)this + 21) = 0;
LABEL_9:
    *((_BYTE *)a3 + 8) = 1;
  }
  return 0;
}
