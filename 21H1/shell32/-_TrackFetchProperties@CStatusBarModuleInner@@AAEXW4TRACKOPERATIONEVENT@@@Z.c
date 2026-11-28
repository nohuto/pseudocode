/*
 * XREFs of ?_TrackFetchProperties@CStatusBarModuleInner@@AAEXW4TRACKOPERATIONEVENT@@@Z @ 0x698C2C0E
 * Callers:
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AAEJ_N@Z @ 0x698AFAA4 (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AAEJ_N@Z.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AAEXXZ @ 0x698C2BD3 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CStatusBarModuleInner::_TrackFetchProperties(int this, int a2)
{
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  ppvOut[0] = 0;
  ppvOut[4] = 0;
  if ( IUnknown_QueryService(
         *(IUnknown **)(this + 140),
         &IID_ITrackEvents,
         &_GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
         ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, const wchar_t *, _DWORD, int))(*(_DWORD *)ppvOut[0] + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
      ppvOut[0],
      L"StatusBarFetchProperties",
      0,
      a2);
    *(_BYTE *)(this + 200) = a2 == 0;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
}
