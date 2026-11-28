/*
 * XREFs of ?_OptionsCallbackProc@CCscWorkOnlineErrorTaskDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69C0FBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCscWorkOnlineErrorTaskDialog::_OptionsCallbackProc(
        HWND a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5)
{
  if ( a2 < 2 )
  {
    *(_DWORD *)(a5 + 4) = a1;
  }
  else if ( a2 == 5 )
  {
    *(_DWORD *)(a5 + 4) = 0;
  }
  return 0;
}
