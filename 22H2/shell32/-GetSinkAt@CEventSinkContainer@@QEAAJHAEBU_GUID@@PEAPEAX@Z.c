/*
 * XREFs of ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802A0354
 * Callers:
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180076FE0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180079430 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1802A22D4 (-_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z @ 0x18029F1C4 (--0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall CEventSinkContainer::GetSinkAt(CEventSinkContainer *this, int a2, const struct _GUID *a3, void **a4)
{
  void **v4; // rbx
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, void **); // [rsp+28h] [rbp-20h] BYREF

  *a4 = 0LL;
  v4 = a4;
  CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
    (CEventSinkContainer::EVENT_SINK_ENTRY *)v6,
    (const struct CEventSinkContainer::EVENT_SINK_ENTRY *)(*(_QWORD *)this + 16LL * a2));
  LODWORD(v4) = (**v7)(v7, &GUID_37f1423e_e93f_4aa8_a0b2_85f1320ab769, v4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
