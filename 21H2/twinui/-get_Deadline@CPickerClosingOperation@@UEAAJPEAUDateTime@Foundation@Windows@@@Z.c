/*
 * XREFs of ?get_Deadline@CPickerClosingOperation@@UEAAJPEAUDateTime@Foundation@Windows@@@Z @ 0x180312770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingOperation::get_Deadline(
        CPickerClosingOperation *this,
        struct Windows::Foundation::DateTime *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rax

  v2 = 0;
  v3 = HIDWORD(*((_QWORD *)this + 9));
  if ( (int)v3 >= 0 )
    *(_QWORD *)a2 = *((unsigned int *)this + 18) | (unsigned __int64)(v3 << 32);
  else
    return (unsigned int)-2147483637;
  return v2;
}
