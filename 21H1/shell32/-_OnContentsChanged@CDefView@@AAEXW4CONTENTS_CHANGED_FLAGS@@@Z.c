/*
 * XREFs of ?_OnContentsChanged@CDefView@@AAEXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x6994A1B5
 * Callers:
 *     ?OnContentsChanged@CDefView@@UAGJH@Z @ 0x6994A030 (-OnContentsChanged@CDefView@@UAGJH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AAEJXZ @ 0x6994B2CA (-_OnCollectionCreated@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AAEXXZ @ 0x69949DE4 (-_OnDelayedContentsChanged@CDefView@@AAEXXZ.c)
 */

UINT_PTR __thiscall CDefView::_OnContentsChanged(IUnknown *this, IUnknown_vtbl *a2)
{
  IUnknown_vtbl *v3; // eax
  void (__cdecl *v5)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-4h]

  this[114].__vftable = a2;
  TrackOperation(this, (int)L"ContentsChanged", 1, 0);
  v3 = this[113].__vftable;
  if ( ((unsigned int)v3 & 0x200000) != 0 )
  {
    this[113].__vftable = (IUnknown_vtbl *)((unsigned int)v3 | 0x400000);
  }
  else
  {
    this[113].__vftable = (IUnknown_vtbl *)((unsigned int)v3 | 0x200000);
    CDefView::_OnDelayedContentsChanged((CDefView *)this);
  }
  return SetTimer((HWND)this[89].__vftable, 0x6400000003uLL, 0, v5);
}
