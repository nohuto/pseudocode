/*
 * XREFs of ?_OnOptionsWorkOffline@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0FA9A
 * Callers:
 *     ?_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AAEJH@Z @ 0x69C0FA33 (-_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AAEJH@Z.c)
 * Callees:
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AAEJHPAH@Z @ 0x69C0FC88 (-_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AAEJHPAH@Z.c)
 */

int __thiscall CCscWorkOfflineTaskDialog::_OnOptionsWorkOffline(CCscWorkOfflineTaskDialog *this)
{
  int result; // eax
  int v2; // [esp+0h] [ebp-4h] BYREF

  v2 = (int)this;
  result = CCscWorkOfflineTaskDialog::_TransitionItemOffline(this, 1, &v2);
  if ( result >= 0 )
    return v2 != 0;
  return result;
}
