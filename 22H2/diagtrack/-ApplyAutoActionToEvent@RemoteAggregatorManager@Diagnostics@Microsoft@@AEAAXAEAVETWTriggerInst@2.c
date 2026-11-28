/*
 * XREFs of ?ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@23@W4AggregatorPerEventAction@23@@Z @ 0x1801B44DC
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5294 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::ApplyAutoActionToEvent(
        __int64 a1,
        __int64 a2,
        int a3,
        const char *a4)
{
  int v4; // r8d
  int v5; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    v4 = a3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x3DD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
            a4);
          JUMPOUT(0x1801B4535LL);
        }
        *(_BYTE *)(a2 + 1008) = 3;
      }
      else
      {
        *(_BYTE *)(a2 + 1008) = 2;
      }
    }
    else
    {
      *(_BYTE *)(a2 + 1008) = 1;
    }
  }
  else
  {
    *(_BYTE *)(a2 + 593) |= 0x20u;
  }
}
