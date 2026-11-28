/*
 * XREFs of ?Release@CRegistryVerbsContextMenu@@UAGKXZ @ 0x69949B90
 * Callers:
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     _CRegistryVerbsContextMenu_CreateInstance@12 @ 0x69949B19 (_CRegistryVerbsContextMenu_CreateInstance@12.c)
 *     ?Release@CRegistryVerbsContextMenu@@W3AGKXZ @ 0x699AD100 (-Release@CRegistryVerbsContextMenu@@W3AGKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@W7AGKXZ @ 0x699AD110 (-Release@CRegistryVerbsContextMenu@@W7AGKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBA@AGKXZ @ 0x699AD120 (-Release@CRegistryVerbsContextMenu@@WBA@AGKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBE@AGKXZ @ 0x699AD130 (-Release@CRegistryVerbsContextMenu@@WBE@AGKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBI@AGKXZ @ 0x699AD140 (-Release@CRegistryVerbsContextMenu@@WBI@AGKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBM@AGKXZ @ 0x699AD150 (-Release@CRegistryVerbsContextMenu@@WBM@AGKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WCA@AGKXZ @ 0x699AD160 (-Release@CRegistryVerbsContextMenu@@WCA@AGKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WM@AGKXZ @ 0x699AD170 (-Release@CRegistryVerbsContextMenu@@WM@AGKXZ.c)
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EAE@XZ @ 0x69949C4F (--1CRegistryVerbsContextMenu@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CRegistryVerbsContextMenu::Release(CRegistryVerbsContextMenu *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return v1;
}
