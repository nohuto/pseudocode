/*
 * XREFs of ?IsKnownElevation@@YGHPAUIDataObject@@K@Z @ 0x69A5ECB8
 * Callers:
 *     _DeleteItemsInDataObject@16 @ 0x69A64264 (_DeleteItemsInDataObject@16.c)
 * Callees:
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YGJPAUIUnknown@@HPAUIDataObject@@KPAKPAI@Z @ 0x698B2A89 (-SHGetAttributesRequiringElevationFromDataObject@@YGJPAUIUnknown@@HPAUIDataObject@@KPAKPAI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 */

int __thiscall IsKnownElevation(CIDLDataObj *this)
{
  int v2; // esi
  bool v3; // sf
  unsigned int v4; // ecx
  IDataObject_vtbl *v5; // eax
  void *v7; // [esp+0h] [ebp-Ch]
  unsigned int *v8; // [esp+0h] [ebp-Ch]
  unsigned int v9; // [esp+4h] [ebp-8h]
  unsigned int *v10; // [esp+4h] [ebp-8h]
  struct IDataObject v11; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  v3 = DataObj_GetBlob(g_cfUIDisplayed, this, &v11, 4u, v7, v9) < 0;
  v5 = 0;
  if ( !v3 )
    v5 = v11.__vftable;
  if ( v5 )
  {
    v11.__vftable = 0;
    SHGetAttributesRequiringElevationFromDataObject((void *)1, 0, (struct IUnknown *)this, 32, &v11, v4, v8, v10);
    if ( ((int)v11.__vftable & 0x20) != 0 )
      return 1;
  }
  return v2;
}
