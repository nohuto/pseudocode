/*
 * XREFs of ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x1802CEF30
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802CF390 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802EAF5C (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802CAE74 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CB70C (--1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ @ 0x1802D2CFC (-StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802D6158 (-Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z.c)
 */

__int64 __fastcall NotesManager::IsScreenLocked(NotesManager *this, int *a2)
{
  BOOL v4; // edx
  _QWORD v6[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"IsScreenLocked");
  v6[0] = &NotesManagerTelemetry::IsScreenLocked::`vftable';
  NotesManagerTelemetry::IsScreenLocked::StartActivity((NotesManagerTelemetry::IsScreenLocked *)v6);
  v4 = *((_BYTE *)this + 124) != 0;
  *a2 = v4;
  NotesManagerTelemetry::IsScreenLocked::Stop((NotesManagerTelemetry::IsScreenLocked *)v6, v4);
  NotesManagerTelemetry::IsScreenLocked::~IsScreenLocked((NotesManagerTelemetry::IsScreenLocked *)v6);
  return 0LL;
}
