/*
 * XREFs of ?_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0FA65
 * Callers:
 *     ?_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AAEJH@Z @ 0x69C0FA33 (-_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AAEJH@Z.c)
 * Callees:
 *     ?_NavigateToProgress@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0FA10 (-_NavigateToProgress@CCscWorkOfflineTaskDialog@@AAEJXZ.c)
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AAEJHPAH@Z @ 0x69C0FC88 (-_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AAEJHPAH@Z.c)
 */

int __thiscall CCscWorkOfflineTaskDialog::_OnOptionsTryAgain(CCscWorkOfflineTaskDialog *this)
{
  int v2; // esi
  int v4; // [esp+8h] [ebp-4h] BYREF

  v2 = CCscWorkOfflineTaskDialog::_TransitionItemOffline(this, 0, &v4);
  if ( v2 >= 0 )
  {
    v2 = 1;
    if ( v4 )
      CCscWorkOfflineTaskDialog::_NavigateToProgress(this);
    else
      return 0;
  }
  return v2;
}
