/*
 * XREFs of ?v_ShutdownServices@CImmersiveWindowMessageService@@EAEJPAUIProfferService@@@Z @ 0x103BC800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CImmersiveWindowMessageService::v_ShutdownServices(HWND *this, struct IProfferService *a2)
{
  if ( this[29] )
    DestroyWindow(this[29]);
  return 0;
}
