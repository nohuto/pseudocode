/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18003E31C
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x180001E80 (GetSecureSystemAppDataFolder.c)
 *     SharedLocalIsEnabled @ 0x180005680 (SharedLocalIsEnabled.c)
 *     OpenState @ 0x180006760 (OpenState.c)
 *     GetSharedLocalFolder @ 0x180009270 (GetSharedLocalFolder.c)
 *     GetSystemAppDataKey @ 0x18000A960 (GetSystemAppDataKey.c)
 *     GetStateFolder @ 0x18000CE80 (GetStateFolder.c)
 *     CreateStateContainer @ 0x18000D0D0 (CreateStateContainer.c)
 *     QueryStateAtomValueInfo @ 0x18000D490 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x18000D780 (ReadStateAtomValue.c)
 *     QueryStateContainerItemInfo @ 0x18000F8E0 (QueryStateContainerItemInfo.c)
 *     ReadStateContainerValue @ 0x18000FB00 (ReadStateContainerValue.c)
 *     CreateStateSubcontainer @ 0x1800111D0 (CreateStateSubcontainer.c)
 *     QueryStateContainerCreatedNew @ 0x180011270 (QueryStateContainerCreatedNew.c)
 *     CloseStateContainer @ 0x1800123C0 (CloseStateContainer.c)
 *     OpenStateExplicit @ 0x1800384B0 (OpenStateExplicit.c)
 *     GetSerializedAtomBytes @ 0x18003C470 (GetSerializedAtomBytes.c)
 *     OpenStateAtom @ 0x18003C5D0 (OpenStateAtom.c)
 *     EnumerateStateContainerItems @ 0x18003DB40 (EnumerateStateContainerItems.c)
 *     EnumerateStateAtomValues @ 0x18003E280 (EnumerateStateAtomValues.c)
 *     GetSystemAppDataFolder @ 0x1800459F0 (GetSystemAppDataFolder.c)
 *     GetAppDataFolder @ 0x180045B10 (GetAppDataFolder.c)
 *     DeleteStateContainerValue @ 0x180064CB0 (DeleteStateContainerValue.c)
 *     CloseState @ 0x1800722E0 (CloseState.c)
 *     DeleteStateAtomValue @ 0x180072E80 (DeleteStateAtomValue.c)
 *     WriteStateAtomValue @ 0x180073020 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x180074160 (WriteStateContainerValue.c)
 *     CloseStateAtom @ 0x180076660 (CloseStateAtom.c)
 *     OpenStateExplicitForUserSid @ 0x18007A080 (OpenStateExplicitForUserSid.c)
 *     GetStateRootFolder @ 0x18007A270 (GetStateRootFolder.c)
 *     CreateStateAtom @ 0x18007A400 (CreateStateAtom.c)
 *     CreateStateChangeNotification @ 0x18007A630 (CreateStateChangeNotification.c)
 *     SubscribeStateChangeNotification @ 0x18007D230 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x18007EB50 (OpenStateExplicitForUserSidString.c)
 *     GetStateRootFolderBase @ 0x18007F040 (GetStateRootFolderBase.c)
 *     GetPublisherRootFolder @ 0x18007F260 (GetPublisherRootFolder.c)
 *     CloseStateChangeNotification @ 0x1800802C0 (CloseStateChangeNotification.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x1800802EC (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 *     UnsubscribeStateChangeNotification @ 0x180080790 (UnsubscribeStateChangeNotification.c)
 *     CreateStateLock @ 0x180086C40 (CreateStateLock.c)
 *     AcquireStateLock @ 0x180087360 (AcquireStateLock.c)
 *     CloseStateLock @ 0x180087700 (CloseStateLock.c)
 *     GetHivePath @ 0x180087770 (GetHivePath.c)
 *     CheckIfStateChangeNotificationExists @ 0x180088240 (CheckIfStateChangeNotificationExists.c)
 *     DeleteStateContainer @ 0x180088340 (DeleteStateContainer.c)
 *     ReleaseStateLock @ 0x180088860 (ReleaseStateLock.c)
 *     CommitStateAtom @ 0x1801008B0 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x180100A50 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x180100B30 (GetRoamingLastObservedChangeTime.c)
 *     GetStateContainerDepth @ 0x180100BE0 (GetStateContainerDepth.c)
 *     GetStateSettingsFolder @ 0x180100C70 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x180100D40 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x180100E20 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x180100EE0 (PublishStateChangeNotification.c)
 *     RegisterStateChangeNotification @ 0x180100F80 (RegisterStateChangeNotification.c)
 *     RegisterStateLock @ 0x180101070 (RegisterStateLock.c)
 *     ResetState @ 0x180101150 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x180101230 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x180101320 (SetStateVersion.c)
 *     UnregisterStateChangeNotification @ 0x1801013D0 (UnregisterStateChangeNotification.c)
 *     UnregisterStateLock @ 0x1801014B0 (UnregisterStateLock.c)
 *     _lambda_8a780bc6f2a345906dc79ce778c01ea3_::operator() @ 0x1801054C8 (_lambda_8a780bc6f2a345906dc79ce778c01ea3_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18003E3A4 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18003E498 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18003E5A0 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 */

__int64 __fastcall Logging::LogApiSetError(char *a1, int a2)
{
  _DWORD *v4; // rcx
  int v5; // esi
  int v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = *(_DWORD **)(wil::details::static_lazy<StateManagerTelemetry>::get(
                      a1,
                      _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v4 > 2u )
  {
    LODWORD(v9) = a2;
    v10 = (__int64)a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (int)v4,
      (int)&dword_18027D757,
      (__int64)&v10,
      (__int64)&v9);
  }
  v5 = Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, a1, a2);
  if ( v5 >= 0 )
    return 0LL;
  v7 = a2;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x5C,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)(unsigned int)v5,
    (__int64)"LogEvent %ws hr 0x%0x",
    a1,
    v7);
  return (unsigned int)v5;
}
