/*
 * XREFs of ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ @ 0x69BFFB56
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0 (-_EnsureUserIntentForDisc@CCDBurn@@CG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z.c)
 *     ?FormatThreadProc@@YGKPAX@Z @ 0x69A692F0 (-FormatThreadProc@@YGKPAX@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69BFF7F4 (-_OnDialogDestroyed@CInsertDiscDialog@@AAEXPAUHWND__@@@Z.c)
 *     ?Release@CSuppressAutoplay@@UAGKXZ @ 0x69BFFA80 (-Release@CSuppressAutoplay@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CSuppressAutoplay::_UnregisterAutoplayCanceller(CSuppressAutoplay *this)
{
  HRESULT RunningObjectTable; // edi
  int v3; // eax
  LPRUNNINGOBJECTTABLE pprot; // [esp+8h] [ebp-8h] BYREF

  RunningObjectTable = 1;
  if ( *((_DWORD *)this + 7) )
  {
    RunningObjectTable = GetRunningObjectTable(0, &pprot);
    if ( RunningObjectTable >= 0 )
    {
      v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IRunningObjectTable *__hidden, DWORD), LPRUNNINGOBJECTTABLE, _DWORD))pprot->Revoke)(
             pprot->Revoke,
             pprot,
             *((_DWORD *)this + 7));
      *((_DWORD *)this + 7) = 0;
      RunningObjectTable = v3;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPRUNNINGOBJECTTABLE))pprot->Release)(
        pprot->Release,
        pprot);
    }
  }
  return RunningObjectTable;
}
