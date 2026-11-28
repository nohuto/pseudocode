/*
 * XREFs of ?GetOperationStatus@CProgressDialog@@UAGJPAW4PDOPSTATUS@@@Z @ 0x69BBF9A0
 * Callers:
 *     ?HasUserCancelled@CProgressDialog@@UAGHXZ @ 0x69BBFC70 (-HasUserCancelled@CProgressDialog@@UAGHXZ.c)
 *     ?QueryCancel@CProgressDialog@@UAGJPAH@Z @ 0x69BBFFA0 (-QueryCancel@CProgressDialog@@UAGJPAH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CProgressDialog::GetOperationStatus(CProgressDialog *this, enum PDOPSTATUS *a2)
{
  *a2 = PDOPS_ERRORS;
  if ( !*((_DWORD *)this + 20) || *((_DWORD *)this + 25) )
  {
    if ( *((_DWORD *)this + 18) )
    {
      *a2 = PDOPS_CANCELLED;
    }
    else if ( *((_DWORD *)this + 19) )
    {
      *a2 = PDOPS_PAUSED;
    }
    else if ( (*((_BYTE *)this + 116) & 8) == 0 && (*((_BYTE *)this + 116) & 7) != 0 )
    {
      *a2 = PDOPS_RUNNING;
    }
  }
  else
  {
    *a2 = PDOPS_STOPPED;
  }
  return 0;
}
