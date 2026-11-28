/*
 * XREFs of ?SetFileOperationContext@CFSTransfer@@UAGJPAUIFileOperationContext@@@Z @ 0x69C15B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSTransfer::SetFileOperationContext(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 170, punk);
  return 0;
}
