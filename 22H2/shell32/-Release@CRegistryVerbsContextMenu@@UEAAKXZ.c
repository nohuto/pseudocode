/*
 * XREFs of ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x180051D30
 * Callers:
 *     ?Release@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x180155FD0 (-Release@CRegistryVerbsContextMenu@@W7EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBA@EAAKXZ @ 0x180155FE0 (-Release@CRegistryVerbsContextMenu@@WBA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x180155FF0 (-Release@CRegistryVerbsContextMenu@@WBI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WCA@EAAKXZ @ 0x180156000 (-Release@CRegistryVerbsContextMenu@@WCA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WCI@EAAKXZ @ 0x180156010 (-Release@CRegistryVerbsContextMenu@@WCI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WDA@EAAKXZ @ 0x180156020 (-Release@CRegistryVerbsContextMenu@@WDA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x180156030 (-Release@CRegistryVerbsContextMenu@@WDI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WEA@EAAKXZ @ 0x180156040 (-Release@CRegistryVerbsContextMenu@@WEA@EAAKXZ.c)
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x18031DFA8 (CRegistryVerbsContextMenu_CreateInstance.c)
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x180051D78 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::Release(CRegistryVerbsContextMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v2 && this )
  {
    CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xD8);
  }
  return v2;
}
