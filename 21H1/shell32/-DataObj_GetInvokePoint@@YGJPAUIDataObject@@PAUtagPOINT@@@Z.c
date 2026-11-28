/*
 * XREFs of ?DataObj_GetInvokePoint@@YGJPAUIDataObject@@PAUtagPOINT@@@Z @ 0x69A35ABB
 * Callers:
 *     ?Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z @ 0x69A3608F (-Stub_GetPosition@@YGXPAUIDataObject@@PAUHWND__@@PAUtagPOINT@@@Z.c)
 * Callees:
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 */

int __fastcall DataObj_GetInvokePoint(CIDLDataObj *a1, struct IDataObject *a2)
{
  int result; // eax
  void *v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+4h] [ebp-4h]

  _InitClipboardFormats();
  result = DataObj_GetBlob(g_cfOFFSETS_Storage, a1, a2, 8u, v5, v6);
  if ( result < 0 )
  {
    a2[1].__vftable = (IDataObject_vtbl *)0x80000000;
    a2->__vftable = (IDataObject_vtbl *)0x80000000;
  }
  return result;
}
