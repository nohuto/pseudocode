/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_b8037651980192f8b026566ef8bd78f8_@@@details@wil@@QEAA@XZ @ 0x1802048FC
 * Callers:
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$1 @ 0x1801624AC (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$1.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$1 @ 0x1802059CF (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$1.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18011200C (-Stop@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_b8037651980192f8b026566ef8bd78f8_>::~ScopeExitFn<_lambda_b8037651980192f8b026566ef8bd78f8_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(*(_QWORD *)a1);
  }
}
