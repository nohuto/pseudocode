/*
 * XREFs of ?MapColumnToSCID@CFolder2Shim@@UAGJIPAU_tagpropertykey@@@Z @ 0x69973260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolder2Shim::MapColumnToSCID(CFolder2Shim *this, unsigned int a2, struct _tagpropertykey *a3)
{
  qmemcpy(a3, &PKEY_Null, sizeof(struct _tagpropertykey));
  return -2147467263;
}
