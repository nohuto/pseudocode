/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69C9B47E
 * Callers:
 *     ??1AddLibraryLocation@LibraryTelemetry@@QAE@XZ @ 0x69C9975E (--1AddLibraryLocation@LibraryTelemetry@@QAE@XZ.c)
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69C99A9D (-Destroy@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C99C90 (-InvokeCommand@CIncludeInLibraryContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ??1RemoveLibraryLocation@LibraryTelemetry@@QAE@XZ @ 0x69C9F296 (--1RemoveLibraryLocation@LibraryTelemetry@@QAE@XZ.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA0D41 (-_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA10E5 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?Drop@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CA3560 (-Drop@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ??$create@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@?$shared_object@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAE_N$$QAV?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@2@@Z @ 0x69CA63C4 (--$create@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBa.c)
 *     ??1CLibraryAddLocationTask@@QAE@XZ @ 0x69CA648C (--1CLibraryAddLocationTask@@QAE@XZ.c)
 *     ??4?$shared_object@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEAAV012@ABV012@@Z @ 0x69CA65CB (--4-$shared_object@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QAEXAAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x69CA68CC (-TransferActivity@CLibraryAddLocationTask@@QAEXAAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SGKPAX@Z @ 0x69CA8000 (-s_RemoveLocation@CRemoveLocationTask@@SGKPAX@Z.c)
 * Callees:
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69C99A4C (--_GRefAndObject@-$shared_object@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProv.c)
 */

char *__thiscall wil::details::shared_object<wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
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
        result = wil::details::shared_object<wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
                   *this,
                   (int)*this);
    }
    *this = 0;
  }
  return result;
}
