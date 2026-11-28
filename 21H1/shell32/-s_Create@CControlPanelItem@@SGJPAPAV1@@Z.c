/*
 * XREFs of ?s_Create@CControlPanelItem@@SGJPAPAV1@@Z @ 0x698AA478
 * Callers:
 *     ?AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z @ 0x698AA268 (-AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z.c)
 * Callees:
 *     ??0CControlPanelItem@@AAE@XZ @ 0x698AA4AF (--0CControlPanelItem@@AAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CControlPanelItem::s_Create(CControlPanelItem **this)
{
  CControlPanelItem *v2; // eax
  CControlPanelItem *v3; // eax

  v2 = (CControlPanelItem *)operator new(0x82Cu, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
    v3 = CControlPanelItem::CControlPanelItem(v2);
  else
    v3 = 0;
  *this = v3;
  return v3 != 0 ? 0 : -2147024882;
}
