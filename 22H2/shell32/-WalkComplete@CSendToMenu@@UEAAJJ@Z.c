/*
 * XREFs of ?WalkComplete@CSendToMenu@@UEAAJJ@Z @ 0x1800289C0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CSendToMenu::WalkComplete(CSendToMenu *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &SendTo_Populate_Stop);
  return 0LL;
}
