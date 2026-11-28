/*
 * XREFs of ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ @ 0x69BFFAC3
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0 (-_EnsureUserIntentForDisc@CCDBurn@@CG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z.c)
 *     ?FormatThreadProc@@YGKPAX@Z @ 0x69A692F0 (-FormatThreadProc@@YGKPAX@Z.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69BFF6EA (-_OnDialogCreated@CInsertDiscDialog@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CSuppressAutoplay::_RegisterAutoplayCanceller(CSuppressAutoplay *this)
{
  HRESULT RunningObjectTable; // edi
  LPMONIKER ppmk; // [esp+8h] [ebp-Ch] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [esp+Ch] [ebp-8h] BYREF

  RunningObjectTable = CreateClassMoniker((const IID *const)((char *)this + 12), &ppmk);
  if ( RunningObjectTable >= 0 )
  {
    RunningObjectTable = GetRunningObjectTable(0, &pprot);
    if ( RunningObjectTable >= 0 )
    {
      RunningObjectTable = ((int (__thiscall *)(HRESULT (__cdecl *)(IRunningObjectTable *__hidden, DWORD, IUnknown *, IMoniker *, DWORD *), LPRUNNINGOBJECTTABLE, int, CSuppressAutoplay *, LPMONIKER, char *))pprot->Register)(
                             pprot->Register,
                             pprot,
                             1,
                             this,
                             ppmk,
                             (char *)this + 28);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPRUNNINGOBJECTTABLE))pprot->Release)(
        pprot->Release,
        pprot);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMONIKER))ppmk->Release)(ppmk->Release, ppmk);
  }
  return RunningObjectTable;
}
