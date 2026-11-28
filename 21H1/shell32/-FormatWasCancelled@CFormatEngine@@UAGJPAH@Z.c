/*
 * XREFs of ?FormatWasCancelled@CFormatEngine@@UAGJPAH@Z @ 0x6996F940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFormatEngine::FormatWasCancelled(CFormatEngine *this, int *a2)
{
  *a2 = *((_DWORD *)this + 17);
  return 0;
}
