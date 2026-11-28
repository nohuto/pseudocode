/*
 * XREFs of ?GetSinkAt@CEventSinkContainer@@QAEJHABU_GUID@@PAPAX@Z @ 0x69AB37F2
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AAEJPAXK@Z @ 0x69944917 (-_OnChangeRegistration@CChangeNotify@@AAEJPAXK@Z.c)
 *     ?_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AAEXXZ @ 0x69946707 (-_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AAEXXZ.c)
 *     ?_NotifyCallbacksOfNotification@CChangeNotify@@AAEXJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x69AB4BB5 (-_NotifyCallbacksOfNotification@CChangeNotify@@AAEXJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QAE@ABU01@@Z @ 0x69AB2AF6 (--0EVENT_SINK_ENTRY@CEventSinkContainer@@QAE@ABU01@@Z.c)
 */

int __thiscall CEventSinkContainer::GetSinkAt(CEventSinkContainer *this, int a2, const struct _GUID *a3, void **a4)
{
  int v4; // esi
  _BYTE v6[4]; // [esp+Ch] [ebp-10h] BYREF
  void *v7; // [esp+10h] [ebp-Ch] BYREF

  *a4 = 0;
  CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
    (CEventSinkContainer::EVENT_SINK_ENTRY *)v6,
    (const struct CEventSinkContainer::EVENT_SINK_ENTRY *)(*(_DWORD *)this + 8 * a2));
  v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v7)(
         **(_DWORD **)v7,
         v7,
         &_GUID_37f1423e_e93f_4aa8_a0b2_85f1320ab769,
         a4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v7);
  return v4;
}
