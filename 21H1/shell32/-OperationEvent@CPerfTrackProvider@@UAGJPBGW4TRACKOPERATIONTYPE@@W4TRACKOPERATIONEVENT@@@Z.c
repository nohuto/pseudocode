/*
 * XREFs of ?OperationEvent@CPerfTrackProvider@@UAGJPBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6995CFF0
 * Callers:
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OperationEvent@CTrackEvents@@UAGJPBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6995D050 (-OperationEvent@CTrackEvents@@UAGJPBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 */

int __stdcall CPerfTrackProvider::OperationEvent(int a1, const WCHAR *pszStr1, int a3, int a4)
{
  CTrackEvents::OperationEvent(a1, pszStr1, a3, a4);
  if ( a4 == 2 && *(_DWORD *)(a1 + 60) && !StrCmpICW(pszStr1, L"FirstPageDisplayed") )
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 60) + 16))(
      *(_DWORD *)(**(_DWORD **)(a1 + 60) + 16),
      *(_DWORD *)(a1 + 60),
      *(_DWORD *)(a1 + 72));
  return 0;
}
