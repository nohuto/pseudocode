/*
 * XREFs of ?_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AAEJH@Z @ 0x69C0FA33
 * Callers:
 *     ?_OptionsCallbackProc@CCscWorkOfflineTaskDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69C0FB50 (-_OptionsCallbackProc@CCscWorkOfflineTaskDialog@@CGJPAUHWND__@@IIJJ@Z.c)
 * Callees:
 *     ?_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0FA65 (-_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AAEJXZ.c)
 *     ?_OnOptionsWorkOffline@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0FA9A (-_OnOptionsWorkOffline@CCscWorkOfflineTaskDialog@@AAEJXZ.c)
 */

int __thiscall CCscWorkOfflineTaskDialog::_OnOptionsButtonClicked(CCscWorkOfflineTaskDialog *this, int a2)
{
  int result; // eax

  result = 0;
  if ( a2 != 2 )
  {
    if ( a2 == 1000 )
    {
      return CCscWorkOfflineTaskDialog::_OnOptionsWorkOffline(this);
    }
    else if ( a2 == 1001 )
    {
      return CCscWorkOfflineTaskDialog::_OnOptionsTryAgain(this);
    }
  }
  return result;
}
