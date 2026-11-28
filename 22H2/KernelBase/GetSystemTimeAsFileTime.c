/*
 * XREFs of GetSystemTimeAsFileTime @ 0x18005FB50
 * Callers:
 *     _time64 @ 0x18008F280 (_time64.c)
 * Callees:
 *     <none>
 */

void __stdcall GetSystemTimeAsFileTime(LPFILETIME lpSystemTimeAsFileTime)
{
  *lpSystemTimeAsFileTime = (struct _FILETIME)MEMORY[0x7FFE0014];
}
