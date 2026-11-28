/*
 * XREFs of ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x180051114
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004C2F0 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180050BE0 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180050A10 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18008C6C4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800C2B7C (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_OnDelayedContentsChanged(CDefView *this)
{
  int v2; // ecx
  __int64 v3; // rcx
  unsigned int v4; // edi
  void *v5; // rdx

  SafeRelease<IShellItemArray>((__int64 *)this + 131);
  SafeRelease<IShellItemArray>((__int64 *)this + 132);
  v2 = *((_DWORD *)this + 201);
  ++*((_DWORD *)this + 227);
  if ( (v2 & 1) != 0 )
  {
    IUnknown_Exec(*((_QWORD *)this + 69), &CGID_Explorer, 73LL);
    v2 = *((_DWORD *)this + 201);
  }
  v3 = v2 & 1;
  v4 = (_DWORD)v3 != 0 ? 0xFFFFFFF6 : 0;
  if ( (_DWORD)v3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v5 = &Shell32_DefView_FireContentsChanged_Info;
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v5 = &Shell32_DefView_FireFolderChanged_Info;
  }
  McGenEventWrite_EtwEventWriteTransfer(v3, v5);
LABEL_5:
  CDefView::_FireEvent(this, v4 + 217, 0LL);
  if ( (*((_BYTE *)this + 804) & 2) != 0 )
  {
    CDefView::_FireEvent(this, 220, 0LL);
    CDefView::_OnStateChange(this, 2u);
  }
  if ( !*((_DWORD *)this + 316) && *((_DWORD *)this + 319) && (*((_BYTE *)this + 804) & 1) != 0 )
    ++*((_DWORD *)this + 228);
  *((_DWORD *)this + 201) = 0;
  *((_DWORD *)this + 200) |= 0x800000u;
  TrackOperation(this, L"ContentsChanged", 1LL);
}
