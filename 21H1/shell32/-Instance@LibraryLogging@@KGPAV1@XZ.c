/*
 * XREFs of ?Instance@LibraryLogging@@KGPAV1@XZ @ 0x699A4090
 * Callers:
 *     ??1AddLibraryLocation@LibraryTelemetry@@QAE@XZ @ 0x69C9975E (--1AddLibraryLocation@LibraryTelemetry@@QAE@XZ.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69C99A4C (--_GRefAndObject@-$shared_object@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C99C90 (-InvokeCommand@CIncludeInLibraryContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x69C99EC0 (-NotifyFailure@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z @ 0x69C9A742 (-StartActivity@AddLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69C9A7DB (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StopActivity@AddLibraryLocation@LibraryTelemetry@@MAEXXZ @ 0x69C9A8E0 (-StopActivity@AddLibraryLocation@LibraryTelemetry@@MAEXXZ.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@QAEXXZ @ 0x69C9B61C (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1RemoveLibraryLocation@LibraryTelemetry@@QAE@XZ @ 0x69C9F296 (--1RemoveLibraryLocation@LibraryTelemetry@@QAE@XZ.c)
 *     ?StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z @ 0x69CA00F7 (-StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?StopActivity@RemoveLibraryLocation@LibraryTelemetry@@MAEXXZ @ 0x69CA0190 (-StopActivity@RemoveLibraryLocation@LibraryTelemetry@@MAEXXZ.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA0D41 (-_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA10E5 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?Drop@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CA3560 (-Drop@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ??1CLibraryAddLocationTask@@QAE@XZ @ 0x69CA648C (--1CLibraryAddLocationTask@@QAE@XZ.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QAEXAAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x69CA68CC (-TransferActivity@CLibraryAddLocationTask@@QAEXAAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SGKPAX@Z @ 0x69CA8000 (-s_RemoveLocation@CRemoveLocationTask@@SGKPAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VLibraryLogging@@@details@wil@@QAEPAVLibraryLogging@@P6AXXZ@Z @ 0x69C9B3E5 (-get@-$static_lazy@VLibraryLogging@@@details@wil@@QAEPAVLibraryLogging@@P6AXXZ@Z.c)
 */

struct LibraryLogging *__stdcall LibraryLogging::Instance()
{
  return (struct LibraryLogging *)wil::details::static_lazy<LibraryLogging>::get(_lambda_15161308d9d014b6b7909518ea7c661a_::_lambda_invoker_cdecl_);
}
