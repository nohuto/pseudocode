/*
 * XREFs of sub_18024F8E0 @ 0x18024F8E0
 * Callers:
 *     sub_18024FB4C @ 0x18024FB4C (sub_18024FB4C.c)
 * Callees:
 *     <none>
 */

int *sub_18024F8E0()
{
  int *result; // rax
  __int64 v1; // rax

  result = (int *)Global_WindowsStorage_iUseLinkPrefix();
  if ( *result >= 0 )
  {
    v1 = Global_WindowsStorage_iUseLinkPrefix();
    return (int *)SKSetValueW(1LL, 0LL, L"link", 3LL, v1, 4);
  }
  return result;
}
