/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69B34B7E
 * Callers:
 *     ?AreAllItemsAvailable@@YGJ_NPAUHWND__@@PAUIShellItemArray@@@Z @ 0x6990CD6B (-AreAllItemsAvailable@@YGJ_NPAUHWND__@@PAUIShellItemArray@@@Z.c)
 *     ??1ItemsUnavailableDialog@CloudFilesTelemetry@@QAE@XZ @ 0x69B32C0E (--1ItemsUnavailableDialog@CloudFilesTelemetry@@QAE@XZ.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69B330CE (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QAE@XZ @ 0x69C11F30 (--1CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QAE@XZ.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z @ 0x69C17649 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69B32C6F (--_GRefAndObject@-$shared_object@V-$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsP.c)
 */

char *__thiscall wil::details::shared_object<wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CloudFileProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(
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
        result = wil::details::shared_object<wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CloudFileProvider,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
                   *this,
                   (int)*this);
    }
    *this = 0;
  }
  return result;
}
