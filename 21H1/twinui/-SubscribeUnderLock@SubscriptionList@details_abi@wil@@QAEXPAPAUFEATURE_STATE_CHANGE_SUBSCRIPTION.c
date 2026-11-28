/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x10106ECB
 * Callers:
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x10106D9A (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_S.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z@Z @ 0x10106E01 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QAEXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTI.c)
 *     ?Subscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z2@Z @ 0x10106E79 (-Subscribe@SubscriptionList@details_abi@wil@@QAEXAAVsrwlock@3@PAPAUFEATURE_STATE_CHANGE_SUBSCRIP.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z @ 0x10117A13 (-push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z.c)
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
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v8; // eax
  bool v9; // zf
  unsigned int v10; // ecx
  void (__stdcall *v11)(void *); // [esp+Ch] [ebp-8h] BYREF
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v12; // [esp+10h] [ebp-4h]

  v4 = 0;
  v5 = (wil::details_abi::SubscriptionList *)((char *)this + 24);
  *a2 = 0;
  v6 = *((_DWORD *)this + 6);
  v7 = (unsigned int)(*((_DWORD *)this + 7) - v6) >> 3;
  if ( v7 )
  {
    while ( 1 )
    {
      v9 = *(_DWORD *)(v6 + 8 * v4) == 0;
      v10 = v4 + 1;
      v12 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v4 + 1);
      if ( v9 )
        break;
      ++v4;
      if ( v10 >= v7 )
        goto LABEL_2;
    }
    *(_DWORD *)(v6 + 8 * v4) = a3;
    v8 = v12;
    *(_DWORD *)(v6 + 8 * v4 + 4) = a4;
  }
  else
  {
LABEL_2:
    v11 = a3;
    v12 = a4;
    if ( !wil::details_abi::heap_buffer::push_back(v5, &v11, 8u) )
      return;
    v8 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned int)(*((_DWORD *)v5 + 1) - *(_DWORD *)v5) >> 3);
  }
  *a2 = v8;
}
