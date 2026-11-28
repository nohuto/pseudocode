/*
 * XREFs of ??1?$lambda_call@V_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@details@wil@@QEAA@XZ @ 0x1801BFAD0
 * Callers:
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801D24F4 (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_1_::dtor$11 @ 0x1802CACA8 (_Microsoft--Diagnostics--UtcApiManager--GetCustomTraceList_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_1_::dtor$0 @ 0x1802CB0E5 (_Microsoft--Diagnostics--UtcApiManager--SnapMiniTrace_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>::~lambda_call<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( RpcRevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1E7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
        v1);
      JUMPOUT(0x1801BFB0ALL);
    }
  }
}
