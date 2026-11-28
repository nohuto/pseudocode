/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x6990DFC4
 * Callers:
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x6990DE6A (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_S.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z@Z @ 0x6990DEE0 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTI.c)
 *     ?Subscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z2@Z @ 0x6990DF61 (-Subscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAPAUFEATURE_STATE_CHANGE_SUBSCRIP.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z @ 0x6990F25A (-push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z.c)
 */

void __thiscall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (__stdcall *a3)(void *),
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a4)
{
  int v4; // edx
  wil::details_abi::heap_buffer *v5; // esi
  int v6; // edi
  unsigned int v7; // eax
  bool v8; // zf
  unsigned int v9; // ecx
  void (__stdcall *v10)(void *); // [esp+8h] [ebp-8h] BYREF
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v11; // [esp+Ch] [ebp-4h]

  v4 = 0;
  v5 = (wil::details_abi::SubscriptionList *)((char *)this + 24);
  *a2 = 0;
  v6 = *((_DWORD *)this + 6);
  v7 = (unsigned int)(*((_DWORD *)this + 7) - v6) >> 3;
  if ( v7 )
  {
    while ( 1 )
    {
      v8 = *(_DWORD *)(v6 + 8 * v4) == 0;
      v9 = v4 + 1;
      v11 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v4 + 1);
      if ( v8 )
        break;
      ++v4;
      if ( v9 >= v7 )
        goto LABEL_2;
    }
    *(_DWORD *)(v6 + 8 * v4) = a3;
    *(_DWORD *)(v6 + 8 * v4 + 4) = a4;
    *a2 = v11;
  }
  else
  {
LABEL_2:
    v10 = a3;
    v11 = a4;
    if ( wil::details_abi::heap_buffer::push_back(v5, &v10, 8u) )
      *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned int)(*((_DWORD *)v5 + 1) - *(_DWORD *)v5) >> 3);
  }
}
