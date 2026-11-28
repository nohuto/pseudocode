/*
 * XREFs of ?TransferActivity@CLibraryAddLocationTask@@QAEXAAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x69CA68CC
 * Callers:
 *     _CreateLibraryFromLocationAsync@16 @ 0x69CA6E02 (_CreateLibraryFromLocationAsync@16.c)
 *     _LibraryAddLocationWithUI@20 @ 0x69CA6F17 (_LibraryAddLocationWithUI@20.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@LibraryLogging@@KGPAV1@XZ @ 0x699A4090 (-Instance@LibraryLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69C99A9D (-Destroy@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69C9B47E (-reset@-$shared_object@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??4?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@ABV01@@Z @ 0x69CA6545 (--4-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Split@AddLibraryLocation@LibraryTelemetry@@QAE?AV12@XZ @ 0x69CA6865 (-Split@AddLibraryLocation@LibraryTelemetry@@QAE-AV12@XZ.c)
 */

void __thiscall CLibraryAddLocationTask::TransferActivity(
        CLibraryAddLocationTask *this,
        struct LibraryTelemetry::AddLibraryLocation *a2)
{
  struct LibraryLogging *v3; // eax
  void **v4; // [esp+4h] [ebp-BCh] BYREF
  _BYTE v5[12]; // [esp+8h] [ebp-B8h] BYREF
  int v6; // [esp+14h] [ebp-ACh]
  int v7; // [esp+20h] [ebp-A0h]
  GUID v8; // [esp+28h] [ebp-98h] BYREF
  _BYTE v9[104]; // [esp+48h] [ebp-78h] BYREF
  volatile signed __int32 *v10; // [esp+B0h] [ebp-10h] BYREF
  char *v11; // [esp+BCh] [ebp-4h] BYREF

  LibraryTelemetry::AddLibraryLocation::Split((int)a2, (struct wil::details::IFailureCallback *)&v4);
  v4 = &LibraryTelemetry::AddLibraryLocation::`vftable';
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v4);
  wil::details::shared_object<wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v11);
  wil::details::shared_buffer::reset(&v10);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v9);
  if ( v7 == 1 )
  {
    v7 = 2;
    v3 = LibraryLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v3 + 1), &v8);
  }
  v7 = 3;
  if ( v6 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v5);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (int)this + 20,
    a2);
}
