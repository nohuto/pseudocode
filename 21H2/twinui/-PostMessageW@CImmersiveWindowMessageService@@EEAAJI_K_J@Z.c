/*
 * XREFs of ?PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z @ 0x180075350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::PostMessageW(HWND *this, UINT a2, WPARAM a3, LPARAM a4)
{
  PostMessageW(this[18], a2, a3, a4);
  return 0LL;
}
