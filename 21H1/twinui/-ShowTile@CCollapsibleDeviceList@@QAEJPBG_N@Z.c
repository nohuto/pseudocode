/*
 * XREFs of ?ShowTile@CCollapsibleDeviceList@@QAEJPBG_N@Z @ 0x10406ACC
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0 (-s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?FindTile@CCollapsibleDeviceList@@QAEJPBGPAPAVElement@DirectUI@@@Z @ 0x104065CE (-FindTile@CCollapsibleDeviceList@@QAEJPBGPAPAVElement@DirectUI@@@Z.c)
 */

int __userpurge CCollapsibleDeviceList::ShowTile@<eax>(
        CCollapsibleDeviceList *this@<ecx>,
        struct DirectUI::Element *a2@<edi>,
        unsigned __int16 *a3,
        bool a4)
{
  int Tile; // esi
  struct DirectUI::Element *v6; // [esp+4h] [ebp-4h] BYREF

  Tile = CCollapsibleDeviceList::FindTile(this, a2, a3, &v6);
  if ( Tile >= 0 )
    DirectUI::Element::SetVisible(v6, a4);
  return Tile;
}
