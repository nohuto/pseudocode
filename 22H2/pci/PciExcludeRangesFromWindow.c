/*
 * XREFs of PciExcludeRangesFromWindow @ 0x1C004DFB4
 * Callers:
 *     PciProgramIoArbiter @ 0x1C004BFC0 (PciProgramIoArbiter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciExcludeRangesFromWindow(
        unsigned __int64 a1,
        ULONGLONG a2,
        struct _RTL_RANGE_LIST *a3,
        struct _RTL_RANGE_LIST *a4)
{
  NTSTATUS result; // eax
  ULONGLONG Start; // rdx
  bool v9; // cf
  PRTL_RANGE Range; // [rsp+40h] [rbp-38h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+48h] [rbp-30h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  RtlGetFirstRange(a4, &Iterator, &Range);
  while ( 1 )
  {
    result = (int)Range;
    if ( !Range )
      return result;
    if ( Range->Owner )
      goto LABEL_4;
    Start = Range->Start;
    v9 = a1 < Range->Start;
    if ( a1 > Range->Start )
    {
      if ( Range->End < a1 )
        goto LABEL_4;
      v9 = a1 < Start;
    }
    if ( !v9 || a2 >= Start )
    {
      result = RtlAddRange(a3, Start, Range->End, 0, 1u, 0LL, 0LL);
      if ( result < 0 )
        return result;
    }
LABEL_4:
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
}
