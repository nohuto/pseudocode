/*
 * XREFs of ?_OnSelectionOrFocusChanged@CDefView@@AAEXXZ @ 0x6996C456
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AAEXXZ @ 0x698F7390 (-_OnDelayedSelectionChange@CDefView@@AAEXXZ.c)
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AAEXXZ @ 0x69977FE7 (-_ClearDelayedViewInsertedItems@CDefView@@AAEXXZ.c)
 */

void __usercall CDefView::_OnSelectionOrFocusChanged(
        CDefView *this@<ecx>,
        void (__cdecl *a2)(HWND, UINT, UINT_PTR, DWORD)@<edi>)
{
  int v3; // ecx
  int v4; // eax
  UINT v5; // edi
  ULONGLONG TickCount64; // kr00_8
  UINT_PTR v7; // [esp-14h] [ebp-1Ch]

  *((_DWORD *)this + 113) &= ~0x2000u;
  if ( (*((_BYTE *)this + 520) & 2) != 0 )
  {
    CDefView::_ClearDelayedViewInsertedItems(this);
    SafeRelease<IFolderFilter>((int *)this + 161);
    SafeRelease<IFolderFilter>((int *)this + 162);
  }
  if ( *((_DWORD *)this + 148) )
  {
    v3 = *((_DWORD *)this + 113);
    v4 = *((_DWORD *)this + 130);
    if ( (v3 & 0x10000) != 0 )
    {
      *((_DWORD *)this + 131) |= v4;
      v4 = *((_DWORD *)this + 131);
    }
    else
    {
      *((_DWORD *)this + 131) = v4;
      *((_DWORD *)this + 113) = v3 | 0x10000;
    }
    if ( (v4 & 2) != 0 )
      TrackOperation((IUnknown *)this, (int)L"SelectionChanged", 1, 0);
    v5 = GetDoubleClickTime() >> 1;
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 76) <= v5 )
    {
      HIDWORD(v7) = v5;
      LODWORD(v7) = 2;
      SetTimer(*((HWND *)this + 89), v7, 0, a2);
    }
    else
    {
      CDefView::_OnDelayedSelectionChange((HWND *)this);
    }
    *((_QWORD *)this + 76) = TickCount64;
  }
}
