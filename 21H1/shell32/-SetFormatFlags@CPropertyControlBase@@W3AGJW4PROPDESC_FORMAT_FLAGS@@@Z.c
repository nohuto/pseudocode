/*
 * XREFs of ?SetFormatFlags@CPropertyControlBase@@W3AGJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x699A87F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::SetFormatFlags(int a1, unsigned int a2)
{
  return FileSystemInterruptSource::SetClientCount((FileSystemInterruptSource *)(a1 - 4), a2);
}
