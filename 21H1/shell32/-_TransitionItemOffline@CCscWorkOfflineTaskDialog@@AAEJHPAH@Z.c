/*
 * XREFs of ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AAEJHPAH@Z @ 0x69C0FC88
 * Callers:
 *     ?_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0FA65 (-_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AAEJXZ.c)
 *     ?_OnOptionsWorkOffline@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0FA9A (-_OnOptionsWorkOffline@CCscWorkOfflineTaskDialog@@AAEJXZ.c)
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AAEXK@Z @ 0x69C0FABB (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AAEXK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV?$CComTask@VCCscUiComTaskContext@@@@@Z @ 0x69A5D03A (-DoTask@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEJPAV-$CComTask@VCCscUiComTaskContext@@@@@Z.c)
 *     ??0CTransitionCscScopeOfflineTask@@QAE@PAUHWND__@@PBGH@Z @ 0x69C0EF32 (--0CTransitionCscScopeOfflineTask@@QAE@PAUHWND__@@PBGH@Z.c)
 */

int __thiscall CCscWorkOfflineTaskDialog::_TransitionItemOffline(CCscWorkOfflineTaskDialog *this, int a2, int *a3)
{
  int result; // eax
  unsigned int v5; // esi
  int v6; // ecx
  _BYTE v7[20]; // [esp+10h] [ebp-2Ch] BYREF
  int v8; // [esp+24h] [ebp-18h]
  int v9; // [esp+38h] [ebp-4h]

  result = 0;
  v5 = 0;
  for ( *a3 = 0; v5 < *((_DWORD *)this + 68); ++v5 )
  {
    CTransitionCscScopeOfflineTask::CTransitionCscScopeOfflineTask(
      (CTransitionCscScopeOfflineTask *)v7,
      *(HWND *)this,
      **(const unsigned __int16 ***)(*((_DWORD *)this + 67) + 4 * v5),
      a2);
    v9 = 0;
    result = CComTaskThread<CCscUiComTaskContext>::DoTask(*((_DWORD *)this + 66), v6);
    *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 67) + 4 * v5) + 4) = result;
    if ( result >= 0 )
      *a3 |= v8;
    v9 = -1;
  }
  return result;
}
