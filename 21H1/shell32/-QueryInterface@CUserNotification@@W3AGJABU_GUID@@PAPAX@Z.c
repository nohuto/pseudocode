/*
 * XREFs of ?QueryInterface@CUserNotification@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AEC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUserNotification::QueryInterface(int a1, IID *a2, void **a3)
{
  return CUserNotification::QueryInterface((CUserNotification *)(a1 - 4), a2, a3);
}
