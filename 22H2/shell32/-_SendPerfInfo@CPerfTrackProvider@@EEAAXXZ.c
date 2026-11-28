/*
 * XREFs of ?_SendPerfInfo@CPerfTrackProvider@@EEAAXXZ @ 0x18010FF80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180222D44 (McTemplateU0q_EtwEventWriteTransfer.c)
 */

void __fastcall CPerfTrackProvider::_SendPerfInfo(CPerfTrackProvider *this)
{
  HWND v2; // rcx
  __int64 v3; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(this, &Shell32_ExplorerBrowser_Ready_Info, *((unsigned int *)this + 29));
  v2 = (HWND)*((_QWORD *)this + 13);
  *((_DWORD *)this + 23) = 1;
  if ( v2 )
    PostMessageW(v2, *((_DWORD *)this + 28), 0LL, 0LL);
  v3 = *((_QWORD *)this + 12);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, *((unsigned int *)this + 29));
}
