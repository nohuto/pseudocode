/*
 * XREFs of ?GetUsnSource@CFSTransfer@@UAGJPAK@Z @ 0x69971B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSTransfer::GetUsnSource(CFSTransfer *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 18);
  return 0;
}
