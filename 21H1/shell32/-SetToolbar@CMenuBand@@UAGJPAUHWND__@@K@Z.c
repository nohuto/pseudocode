/*
 * XREFs of ?SetToolbar@CMenuBand@@UAGJPAUHWND__@@K@Z @ 0x69CD5C80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetMenuToolbar@CMenuBand@@UAGJPAUIUnknown@@K@Z @ 0x69CD5A50 (-SetMenuToolbar@CMenuBand@@UAGJPAUIUnknown@@K@Z.c)
 *     ?ToolbarMenu_Create@@YGPAVCMenuToolbarBase@@PAUHWND__@@@Z @ 0x69CE84CB (-ToolbarMenu_Create@@YGPAVCMenuToolbarBase@@PAUHWND__@@@Z.c)
 */

int __stdcall CMenuBand::SetToolbar(CMenuBand *this, HWND a2, unsigned int a3)
{
  int v3; // esi
  struct IUnknown *v4; // eax
  HWND v6; // [esp+0h] [ebp-4h]

  v3 = -2147024882;
  v4 = (struct IUnknown *)ToolbarMenu_Create(v6);
  if ( v4 )
    return CMenuBand::SetMenuToolbar(this, v4, a3);
  return v3;
}
