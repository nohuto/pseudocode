/*
 * XREFs of ?GetRuntimeClassName@CItemCommandBase@@WCA@AGJPAPAUHSTRING__@@@Z @ 0x699B2D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemCommandBase::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return CItemCommandBase::GetRuntimeClassName((CItemCommandBase *)(a1 - 32), a2);
}
