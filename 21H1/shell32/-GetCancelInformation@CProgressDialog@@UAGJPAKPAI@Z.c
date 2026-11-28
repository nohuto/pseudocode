/*
 * XREFs of ?GetCancelInformation@CProgressDialog@@UAGJPAKPAI@Z @ 0x69BBF5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProgressDialog::GetCancelInformation(CProgressDialog *this, unsigned int *a2, unsigned int *a3)
{
  if ( a2 )
    *a2 = *((_DWORD *)this + 25);
  if ( a3 )
    *a3 = *((_DWORD *)this + 26);
  return 0;
}
