/*
 * XREFs of ?_OnDialogDestroyed@CInsertDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69BFF7F4
 * Callers:
 *     ?s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69BFF9C0 (-s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CGJPAUHWND__@@IIJJ@Z.c)
 * Callees:
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 *     ?Release@CSuppressAutoplay@@UAGKXZ @ 0x69BFFA80 (-Release@CSuppressAutoplay@@UAGKXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ @ 0x69BFFB56 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ.c)
 */

void __thiscall CInsertDiscDialog::_OnDialogDestroyed(CInsertDiscDialog *this, HWND a2)
{
  CSuppressAutoplay *v3; // ecx
  CSuppressAutoplay *v4; // eax

  v3 = (CSuppressAutoplay *)*((_DWORD *)this + 10);
  if ( v3 )
    CSuppressAutoplay::_UnregisterAutoplayCanceller(v3);
  v4 = (CSuppressAutoplay *)*((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = 0;
  if ( v4 )
    CSuppressAutoplay::Release(v4);
  if ( *((_DWORD *)this + 11) )
  {
    SHChangeNotifyDeregister(*((_DWORD *)this + 11));
    *((_DWORD *)this + 11) = 0;
  }
  if ( *((_DWORD *)this + 12) )
  {
    DestroyWindow(*((HWND *)this + 12));
    *((_DWORD *)this + 12) = 0;
  }
}
