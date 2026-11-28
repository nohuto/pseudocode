/*
 * XREFs of ?_CloseWindowIfOwned@ModalWindowExperienceManager@@CAHPEAUHWND__@@_J@Z @ 0x1802BB620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ModalWindowExperienceManager::_CloseWindowIfOwned(HWND a1, HWND a2)
{
  if ( GetAncestor(a1, 3u) == a2 && a1 != a2 )
    PostMessageW(a1, 0x10u, 0LL, 0LL);
  return 1LL;
}
