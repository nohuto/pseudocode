/*
 * XREFs of ?_OnDelayedContentsChanged@CDefView@@AAEXXZ @ 0x69949DE4
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnContentsChanged@CDefView@@AAEXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x6994A1B5 (-_OnContentsChanged@CDefView@@AAEXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 *     ?_OnStateChange@CDefView@@AAEJI@Z @ 0x6994A91D (-_OnStateChange@CDefView@@AAEJI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_OnDelayedContentsChanged(CDefView *this)
{
  int v2; // ecx
  int v3; // eax
  int v4; // eax
  int v5; // edi
  int *v6; // edx
  _BYTE v7[20]; // [esp+10h] [ebp-18h] BYREF

  SafeRelease<IFolderFilter>((int *)this + 161);
  SafeRelease<IFolderFilter>((int *)this + 162);
  ++*((_DWORD *)this + 135);
  v3 = *((_DWORD *)this + 114);
  if ( (v3 & 1) != 0 )
  {
    IUnknown_Exec(*((_DWORD *)this + 19), &CGID_Explorer, 73, 0, 0, 0);
    v3 = *((_DWORD *)this + 114);
  }
  v4 = v3 & 1;
  v5 = v4 != 0 ? 207 : 217;
  if ( v4 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v6 = Shell32_DefView_FireContentsChanged_Info;
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v6 = Shell32_DefView_FireFolderChanged_Info;
  }
  McGenEventWrite_EtwEventWriteTransfer(v2, (const EVENT_DESCRIPTOR *)v6, v2, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
LABEL_5:
  CDefView::_FireEvent(this, v5, 0);
  if ( (*((_BYTE *)this + 456) & 2) != 0 )
  {
    CDefView::_FireEvent(this, 220, 0);
    CDefView::_OnStateChange(this, 2u);
  }
  if ( !*((_DWORD *)this + 203) && *((_DWORD *)this + 206) && (*((_BYTE *)this + 456) & 1) != 0 )
    ++*((_DWORD *)this + 136);
  *((_DWORD *)this + 113) |= 0x800000u;
  *((_DWORD *)this + 114) = 0;
  TrackOperation((IUnknown *)this, (int)L"ContentsChanged", 1, 1);
}
