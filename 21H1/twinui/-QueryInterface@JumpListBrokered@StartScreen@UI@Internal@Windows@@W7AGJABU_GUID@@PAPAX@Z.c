/*
 * XREFs of ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015CFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::UI::StartScreen::JumpListBrokered::QueryInterface(int a1, struct _GUID *a2, void **a3)
{
  return Windows::Internal::UI::StartScreen::JumpListBrokered::QueryInterface(
           (Windows::Internal::UI::StartScreen::JumpListBrokered *)(a1 - 8),
           a2,
           a3);
}
