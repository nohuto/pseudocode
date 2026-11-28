/*
 * XREFs of ?GetIids@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W3AGJPAKPAPAU_GUID@@@Z @ 0x1015CDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::GetIids(
        int a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::GetIids(
           (Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *)(a1 - 4),
           a2,
           a3);
}
