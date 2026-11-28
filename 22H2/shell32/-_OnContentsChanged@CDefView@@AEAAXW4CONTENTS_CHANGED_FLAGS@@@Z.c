/*
 * XREFs of ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180050BE0
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x18003D358 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x180050B10 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x180051114 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18008C6C4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 */

UINT_PTR __fastcall CDefView::_OnContentsChanged(__int64 a1, int a2)
{
  int v3; // eax

  *(_DWORD *)(a1 + 804) = a2;
  TrackOperation(a1, L"ContentsChanged", 1LL);
  v3 = *(_DWORD *)(a1 + 800);
  if ( (v3 & 0x200000) != 0 )
  {
    *(_DWORD *)(a1 + 800) = v3 | 0x400000;
  }
  else
  {
    *(_DWORD *)(a1 + 800) = v3 | 0x200000;
    CDefView::_OnDelayedContentsChanged((CDefView *)a1);
  }
  return SetTimer(*(HWND *)(a1 + 632), 3uLL, 0x64u, 0LL);
}
