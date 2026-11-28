/*
 * XREFs of ?DataObject_RenameRequiresElevation@@YGHPAUIDataObject@@@Z @ 0x69A3D32F
 * Callers:
 *     ?DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z @ 0x69A3D4F6 (-DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z.c)
 *     ?_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z @ 0x69A4B57C (-_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YGJPAUIUnknown@@HPAUIDataObject@@KPAKPAI@Z @ 0x698B2A89 (-SHGetAttributesRequiringElevationFromDataObject@@YGJPAUIUnknown@@HPAUIDataObject@@KPAKPAI@Z.c)
 */

int __thiscall DataObject_RenameRequiresElevation(struct IUnknown *this)
{
  int v1; // esi
  unsigned int *v3; // [esp+0h] [ebp-8h]
  struct IDataObject v4; // [esp+4h] [ebp-4h] BYREF

  v1 = 1;
  if ( SHGetAttributesRequiringElevationFromDataObject((void *)1, 0, this, 16, &v4, (unsigned int)this, v3, 0) < 0
    || ((int)v4.__vftable & 0x10) == 0 )
  {
    return 0;
  }
  return v1;
}
