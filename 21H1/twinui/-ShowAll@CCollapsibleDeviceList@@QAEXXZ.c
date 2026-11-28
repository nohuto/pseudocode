/*
 * XREFs of ?ShowAll@CCollapsibleDeviceList@@QAEXXZ @ 0x10402CBA
 * Callers:
 *     ?_PrintHandleEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x10403F82 (-_PrintHandleEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AAEX_N@Z @ 0x10404018 (-_PrintSyncUIToState@DevicesUI@@AAEX_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CCollapsibleDeviceList::ShowAll(CCollapsibleDeviceList *this)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 20))(
    *(_DWORD *)(**((_DWORD **)this + 3) + 20),
    *((_DWORD *)this + 3));
}
