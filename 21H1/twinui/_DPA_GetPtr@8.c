/*
 * XREFs of _DPA_GetPtr@8 @ 0x10124620
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EAGJXZ @ 0x100F5AE0 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EAGJXZ.c)
 *     ?RemoveUIData@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4788 (-RemoveUIData@CAutoplayUIManager@@QAEJPBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4827 (-SetExclusive@CAutoplayUIManager@@QAEJPBG@Z.c)
 *     ?_GetUIData@CAutoplayUIManager@@AAEJPBGPAPAVCAutoplayUIData@@@Z @ 0x101D4A52 (-_GetUIData@CAutoplayUIManager@@AAEJPBGPAPAVCAutoplayUIData@@@Z.c)
 *     ?ShutdownServices@CImmersiveMonitorManager@@EAGJPAUIProfferService@@@Z @ 0x102D82B0 (-ShutdownServices@CImmersiveMonitorManager@@EAGJPAUIProfferService@@@Z.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z @ 0x102D87A0 (-UnsubscribeFromServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x1030A36E (-DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ @ 0x1030AE09 (-FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ.c)
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x1030C7A8 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 *     ?GetAt@CFilterCondition@@UAGJIABU_GUID@@PAPAX@Z @ 0x10323930 (-GetAt@CFilterCondition@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?Save@CFilterCondition@@UAGJPAUIStream@@H@Z @ 0x10325D90 (-Save@CFilterCondition@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     <none>
 */

PVOID __stdcall DPA_GetPtr(HDPA hdpa, INT_PTR i)
{
  if ( hdpa && (int)i >= 0 && (int)i < *(_DWORD *)hdpa )
    return *(PVOID *)(*((_DWORD *)hdpa + 1) + 4 * i);
  else
    return 0;
}
