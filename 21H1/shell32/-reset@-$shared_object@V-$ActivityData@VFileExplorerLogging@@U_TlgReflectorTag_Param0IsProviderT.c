/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A52426
 * Callers:
 *     ??1DefView_Filter@FileExplorerTelemetry@@QAE@XZ @ 0x69A3B2C2 (--1DefView_Filter@FileExplorerTelemetry@@QAE@XZ.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A3D39C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4E98C (-_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ??1PersistFrequentOrdering@FileExplorerTelemetry@@QAE@XZ @ 0x69BF466F (--1PersistFrequentOrdering@FileExplorerTelemetry@@QAE@XZ.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UAGJHPAUIShellItem@@@Z @ 0x69BF5DA0 (-PersistChildItemsOrder@CProperTreeHost@@UAGJHPAUIShellItem@@@Z.c)
 *     ??1SetShowFrequent@FileExplorerTelemetry@@QAE@XZ @ 0x69D0FC18 (--1SetShowFrequent@FileExplorerTelemetry@@QAE@XZ.c)
 *     ??1SetShowRecent@FileExplorerTelemetry@@QAE@XZ @ 0x69D0FC79 (--1SetShowRecent@FileExplorerTelemetry@@QAE@XZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SGX_N@Z @ 0x69D1019D (-SetShowFrequent@HomeFolderSettings@@SGX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SGX_N@Z @ 0x69D102C7 (-SetShowRecent@HomeFolderSettings@@SGX_N@Z.c)
 * Callees:
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B5A4 (--_GRefAndObject@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0I.c)
 */

char *__thiscall wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
        char **this)
{
  char *v2; // ecx
  char *result; // eax

  v2 = *this;
  if ( v2 )
  {
    result = (char *)_InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF);
    if ( !result )
    {
      if ( *this )
        result = wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
                   *this,
                   (int)*this);
    }
    *this = 0;
  }
  return result;
}
