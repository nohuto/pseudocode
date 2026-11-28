/*
 * XREFs of ?_UnregisterAutoplayCanceller@CCDBurn@@AAEXXZ @ 0x69A346ED
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AAEJXZ @ 0x69A34C9E (-_WizardThreadProc@CCDBurn@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCDBurn::_UnregisterAutoplayCanceller(CCDBurn *this)
{
  LPRUNNINGOBJECTTABLE v2; // eax
  LPRUNNINGOBJECTTABLE pprot; // [esp+4h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 206) )
  {
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      ((void (__thiscall *)(HRESULT (__cdecl *)(IRunningObjectTable *__hidden, DWORD), LPRUNNINGOBJECTTABLE, _DWORD))pprot->Revoke)(
        pprot->Revoke,
        pprot,
        *((_DWORD *)this + 206));
      v2 = pprot;
      *((_DWORD *)this + 206) = 0;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPRUNNINGOBJECTTABLE))v2->Release)(v2->Release, v2);
    }
  }
}
