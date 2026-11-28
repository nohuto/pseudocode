/*
 * XREFs of ?HasUserCancelled@CProgressDialog@@UAGHXZ @ 0x69BBFC70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOperationStatus@CProgressDialog@@UAGJPAW4PDOPSTATUS@@@Z @ 0x69BBF9A0 (-GetOperationStatus@CProgressDialog@@UAGJPAW4PDOPSTATUS@@@Z.c)
 */

int __stdcall CProgressDialog::HasUserCancelled(CProgressDialog *this)
{
  int v1; // ebx
  PDOPSTATUS v3; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  if ( CProgressDialog::GetOperationStatus((CProgressDialog *)((char *)this - 4), &v3) >= 0 )
    LOBYTE(v1) = v3 == PDOPS_CANCELLED;
  return v1;
}
