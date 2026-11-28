/*
 * XREFs of ?QueryCancel@CProgressDialog@@UAGJPAH@Z @ 0x69BBFFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOperationStatus@CProgressDialog@@UAGJPAW4PDOPSTATUS@@@Z @ 0x69BBF9A0 (-GetOperationStatus@CProgressDialog@@UAGJPAW4PDOPSTATUS@@@Z.c)
 */

int __stdcall CProgressDialog::QueryCancel(CProgressDialog *this, int *a2)
{
  int result; // eax
  enum PDOPSTATUS v3; // [esp+4h] [ebp-4h] BYREF

  *a2 = 0;
  result = CProgressDialog::GetOperationStatus((CProgressDialog *)((char *)this - 20), &v3);
  if ( result >= 0 )
    *a2 = v3 == PDOPS_CANCELLED;
  return result;
}
