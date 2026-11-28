/*
 * XREFs of ?SetUsnSource@CFSTransfer@@UAGJK@Z @ 0x69973540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSTransfer::SetUsnSource(CFSTransfer *this, unsigned int a2)
{
  *((_DWORD *)this + 18) = a2;
  return 0;
}
