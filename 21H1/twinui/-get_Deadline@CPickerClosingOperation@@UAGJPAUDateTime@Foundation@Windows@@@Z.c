/*
 * XREFs of ?get_Deadline@CPickerClosingOperation@@UAGJPAUDateTime@Foundation@Windows@@@Z @ 0x10319E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPickerClosingOperation::get_Deadline(
        CPickerClosingOperation *this,
        struct Windows::Foundation::DateTime *a2)
{
  int v2; // esi
  int result; // eax

  v2 = *((_DWORD *)this + 10);
  if ( v2 < 0 )
    return -2147483637;
  result = 0;
  *(_DWORD *)a2 = *((_DWORD *)this + 9);
  *((_DWORD *)a2 + 1) = v2;
  return result;
}
