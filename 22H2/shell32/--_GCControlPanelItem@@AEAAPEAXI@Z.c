/*
 * XREFs of ??_GCControlPanelItem@@AEAAPEAXI@Z @ 0x1800F0B2C
 * Callers:
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800ED7B4 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x180435BAC (-Release@CControlPanelItem@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CControlPanelItem *__fastcall CControlPanelItem::`scalar deleting destructor'(CControlPanelItem *this)
{
  HICON v2; // rcx
  HICON v3; // rcx

  v2 = (HICON)*((_QWORD *)this + 258);
  if ( v2 )
    DestroyIcon(v2);
  v3 = (HICON)*((_QWORD *)this + 259);
  if ( v3 )
    DestroyIcon(v3);
  CoTaskMemFree(*((LPVOID *)this + 260));
  CoTaskMemFree(*((LPVOID *)this + 262));
  CoTaskMemFree(*((LPVOID *)this + 263));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x848);
  return this;
}
