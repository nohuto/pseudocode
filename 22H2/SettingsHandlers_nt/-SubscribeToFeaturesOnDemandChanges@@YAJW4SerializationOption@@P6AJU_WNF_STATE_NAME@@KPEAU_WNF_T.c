/*
 * XREFs of ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1800F07F0
 * Callers:
 *     ?OnSingletonInit@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAJXZ @ 0x1800EFCD0 (-OnSingletonInit@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAJXZ.c)
 * Callees:
 *     ?SubscribeToSingleWNFEvent@@YAJAEBU_WNF_STATE_NAME@@KP6AJU1@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800F0754 (-SubscribeToSingleWNFEvent@@YAJAEBU_WNF_STATE_NAME@@KP6AJU1@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAPE.c)
 *     ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@@YAXAEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1800F08AC (-UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@@YAXAEAUFeaturesOnDemandWNFSubscriptio.c)
 */

__int64 __fastcall SubscribeToFeaturesOnDemandChanges(
        __int64 a1,
        NTSTATUS (__cdecl *a2)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG),
        void *a3,
        _OWORD *a4)
{
  ULONG WnfSerializationGroup; // r14d
  int v8; // ebx
  __int64 result; // rax
  PVOID v10[3]; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)v10 = 0LL;
  WnfSerializationGroup = RtlAllocateWnfSerializationGroup();
  v8 = SubscribeToSingleWNFEvent(&WNF_FOD_STATE_CHANGE, WnfSerializationGroup, a2, a3, v10);
  if ( v8 < 0
    || (v8 = SubscribeToSingleWNFEvent(&WNF_LANG_FOD_INSTALLATION_STARTED, WnfSerializationGroup, a2, a3, &v10[1]),
        v8 < 0) )
  {
    UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion((struct FeaturesOnDemandWNFSubscription *)v10);
  }
  result = (unsigned int)v8;
  *a4 = *(_OWORD *)v10;
  return result;
}
