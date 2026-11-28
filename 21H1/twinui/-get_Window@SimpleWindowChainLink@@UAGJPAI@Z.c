/*
 * XREFs of ?get_Window@SimpleWindowChainLink@@UAGJPAI@Z @ 0x100D1560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SimpleWindowChainLink::get_Window(SimpleWindowChainLink *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 20);
  return 0;
}
