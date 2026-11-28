/*
 * XREFs of sub_1800F9614 @ 0x1800F9614
 * Callers:
 *     sub_1800F9384 @ 0x1800F9384 (sub_1800F9384.c)
 *     __multtenpow12 @ 0x1800F99D4 (__multtenpow12.c)
 * Callees:
 *     <none>
 */

HANDLE sub_1800F9614()
{
  HANDLE EventW; // rax

  if ( !hObject )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    if ( EventW )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hObject, (signed __int64)EventW, 0LL) )
        CloseHandle(EventW);
    }
  }
  return hObject;
}
