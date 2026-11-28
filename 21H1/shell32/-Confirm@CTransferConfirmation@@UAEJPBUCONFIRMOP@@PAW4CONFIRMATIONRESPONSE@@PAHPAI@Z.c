/*
 * XREFs of ?Confirm@CTransferConfirmation@@UAEJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAHPAI@Z @ 0x69BD17F0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD43CE (-_FreeDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD44D6 (-_GetDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 *     ?_Init@CTransferConfirmation@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD52AC (-_Init@CTransferConfirmation@@AAEJPBUCONFIRMOP@@@Z.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __thiscall CTransferConfirmation::Confirm(
        CTransferConfirmation *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4,
        unsigned int *a5)
{
  enum CONFIRMATIONRESPONSE *v5; // eax
  int DialogSettings; // edi
  _BYTE v9[16]; // [esp+14h] [ebp-14h] BYREF

  v5 = a3;
  DialogSettings = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a5,
      (const EVENT_DESCRIPTOR *)ConflictResolution_CRUD_Open_Start,
      (int)a5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
    v5 = a3;
  }
  *((_DWORD *)this + 33) = 0;
  if ( a2 )
  {
    if ( v5 )
    {
      DialogSettings = CTransferConfirmation::_Init(this, a2);
      if ( DialogSettings >= 0 )
      {
        DialogSettings = CTransferConfirmation::_GetDialogSettings((HINSTANCE)this);
        if ( DialogSettings >= 0 )
        {
          SHFusionDialogBoxParam(
            hinst,
            *((unsigned __int16 *)this + 94),
            *((_DWORD *)this + 18),
            CConfirmationDlgBase::s_ConfirmDialogProc,
            (char *)this + 4);
          *(_DWORD *)a3 = *((_DWORD *)this + 21);
          if ( a4 )
            *a4 = *((_DWORD *)this + 22);
        }
        CTransferConfirmation::_FreeDialogSettings(this);
      }
    }
  }
  *a5 = *((_DWORD *)this + 33);
  return DialogSettings;
}
