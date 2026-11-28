/*
 * XREFs of ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18040D290
 * Callers:
 *     <none>
 * Callees:
 *     QueryCancelAutoPlayMsg @ 0x18023C61C (QueryCancelAutoPlayMsg.c)
 *     ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x18040F630 (-_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x18040F7C0 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z @ 0x1804100E0 (-_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z.c)
 *     ?_OnQueryCancelAutoplay@CTransferConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x180410260 (-_OnQueryCancelAutoplay@CTransferConfirmation@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_OnTimer@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K@Z @ 0x18041035C (-_OnTimer@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_ConfirmDialogProc(
        CTransferConfirmation *this,
        HWND a2,
        unsigned __int64 a3,
        HWND a4,
        struct tagNMHDR *a5)
{
  switch ( (_DWORD)a3 )
  {
    case 0x4E:
      return CTransferConfirmation::_OnNotify((CTransferConfirmation *)((char *)this - 8), a5);
    case 0x110:
      return CTransferConfirmation::_OnInitDialog(
               (CTransferConfirmation *)((char *)this - 8),
               a2,
               (unsigned __int64)a4,
               (__int64)a5);
    case 0x111:
      return CTransferConfirmation::_OnCommand(
               (CTransferConfirmation *)((char *)this - 8),
               WORD1(a4),
               (unsigned __int16)a4,
               a4);
    case 0x113:
      return CTransferConfirmation::_OnTimer((CTransferConfirmation *)((char *)this - 8), a2, a3);
  }
  if ( (_DWORD)a3 == (unsigned int)QueryCancelAutoPlayMsg(a2) )
    return CTransferConfirmation::_OnQueryCancelAutoplay((CTransferConfirmation *)((char *)this - 8), a2);
  return 0LL;
}
