/*
 * XREFs of ?GetDescription@CCommonParentUndoUnit@@UAGJPAPAG@Z @ 0x69AD1D70
 * Callers:
 *     ?GetDescription@CCommonParentUndoUnit@@W7AGJPAPAG@Z @ 0x699AC1F0 (-GetDescription@CCommonParentUndoUnit@@W7AGJPAPAG@Z.c)
 * Callees:
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 */

int __stdcall CCommonParentUndoUnit::GetDescription(const OLECHAR **this, unsigned __int16 **a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
    return SHSysAllocString(this[5], a2);
  return result;
}
