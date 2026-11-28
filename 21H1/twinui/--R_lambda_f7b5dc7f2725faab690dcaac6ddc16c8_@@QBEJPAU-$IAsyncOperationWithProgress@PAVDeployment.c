/*
 * XREFs of ??R_lambda_f7b5dc7f2725faab690dcaac6ddc16c8_@@QBEJPAU?$IAsyncOperationWithProgress@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@W4AsyncStatus@23ABI@@@Z @ 0x101E2563
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$IAsyncOperationWithProgressCompletedHandler@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@V_lambda_f7b5dc7f2725faab690dcaac6ddc16c8_@@$0?0PAU?$IAsyncOperationWithProgress@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@W4AsyncStatus@23ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationWithProgressCompletedHandler_impl@U?$AggregateType@PAVDeploymentResult@Deployment@Management@Windows@@PAUIDeploymentResult@234@@Internal@Foundation@Windows@@UDeploymentProgress@Deployment@Management@4@@Foundation@Windows@@AGJPAU?$IAsyncOperationWithProgress@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UAGJPAU?$IAsyncOperationWithProgress@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@W4AsyncStatus@78ABI@@@Z @ 0x101E3A30 (-Invoke@-$DelegateInvokeHelper@U-$IAsyncOperationWithProgressCompletedHandler@PAVDeploymentResul.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

unsigned int __thiscall _lambda_f7b5dc7f2725faab690dcaac6ddc16c8_::operator()(int this, int a2, int a3)
{
  int v4; // esi
  int v5; // ecx
  signed int LastError; // eax

  v4 = 0;
  v5 = *(_DWORD *)(this + 4);
  if ( v5 )
    v4 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           a2,
           a3);
  if ( !SetEvent(*(HANDLE *)this) )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v4;
}
