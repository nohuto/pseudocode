/*
 * XREFs of ?SetItemCount@CPerfTrackProvider@@UAGJI@Z @ 0x699708E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPerfTrackProvider::SetItemCount(CPerfTrackProvider *this, unsigned int a2)
{
  *((_DWORD *)this + 6) = a2;
  return 0;
}
