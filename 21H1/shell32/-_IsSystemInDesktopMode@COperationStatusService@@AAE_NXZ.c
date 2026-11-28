/*
 * XREFs of ?_IsSystemInDesktopMode@COperationStatusService@@AAE_NXZ @ 0x69B27158
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x69B1D280 (-FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_O.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureImmersiveServiceProvider@COperationStatusService@@AAEJXZ @ 0x69B2485E (-_EnsureImmersiveServiceProvider@COperationStatusService@@AAEJXZ.c)
 */

bool __thiscall COperationStatusService::_IsSystemInDesktopMode(COperationStatusService *this)
{
  bool v2; // bl
  unsigned int v4; // [esp+10h] [ebp-18h] BYREF
  void *v5; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v2 = 1;
  if ( COperationStatusService::_EnsureImmersiveServiceProvider(this) >= 0 )
  {
    v5 = 0;
    v6 = 0;
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, GUID *, void **))(**((_DWORD **)this + 56) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 56) + 12),
           *((_DWORD *)this + 56),
           &IID_IImmersiveSystemMode,
           &_GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
           &v5) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           &v4) >= 0 )
    {
      v2 = v4 != 1;
    }
    v6 = 1;
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v2;
}
