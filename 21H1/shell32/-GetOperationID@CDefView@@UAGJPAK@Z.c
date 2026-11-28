/*
 * XREFs of ?GetOperationID@CDefView@@UAGJPAK@Z @ 0x6996D7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::GetOperationID(CDefView *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 101);
  return 0;
}
