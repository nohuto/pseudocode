/*
 * XREFs of ?SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ @ 0x140081190
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140013D4C (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall CUser::SubscribeForUserPresenceMonitoring(PVOID *CallbackContext)
{
  NTSTATUS v2; // ebx
  CSession *v3; // rcx
  unsigned __int16 v4; // dx
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(&ChangeStamp, WNF_NASV_USER_PRESENT, UserPresenceWNFCallback, CallbackContext, 0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 71,
           WNF_NASV_USER_PRESENT,
           0,
           UserPresenceWNFCallback,
           CallbackContext,
           0LL,
           0,
           0);
    if ( v2 < 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v4 = 219;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v4 = 218;
LABEL_11:
      WPP_SF_D(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, v2);
    }
  }
  return (unsigned int)v2;
}
