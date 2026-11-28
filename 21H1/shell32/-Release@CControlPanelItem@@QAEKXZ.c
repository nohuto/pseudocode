/*
 * XREFs of ?Release@CControlPanelItem@@QAEKXZ @ 0x698AA3CE
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CGHPAVCControlPanelItem@@PAX@Z @ 0x698AA250 (-_StandardDestroyCB@-$CDPA_Base@VCControlPanelItem@@V-$CTContainer_PolicyRelease@VCControlPanelI.c)
 *     ?AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z @ 0x698AA268 (-AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z.c)
 *     ??1CControlPanelIconWorkItem@@MAE@XZ @ 0x69BF01E1 (--1CControlPanelIconWorkItem@@MAE@XZ.c)
 * Callees:
 *     ??1CControlPanelItem@@AAE@XZ @ 0x698AA3FD (--1CControlPanelItem@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __thiscall CControlPanelItem::Release(CControlPanelItem *this)
{
  signed __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 522);
  if ( !v2 && this )
  {
    CControlPanelItem::~CControlPanelItem(this);
    operator delete(this, (const struct std::nothrow_t *)0x82C);
  }
  return v2;
}
