/*
 * XREFs of PciFpbArbMempUpdateUnavailableRange @ 0x1C0064CB0
 * Callers:
 *     PciFpbArbMempAddResource @ 0x1C00642D8 (PciFpbArbMempAddResource.c)
 * Callees:
 *     <none>
 */

int __fastcall PciFpbArbMempUpdateUnavailableRange(PRTL_RANGE_LIST RangeList, __int64 a2, struct _RTL_RANGE_LIST *a3)
{
  ULONGLONG v3; // rdi
  ULONGLONG v4; // rbp
  int v7; // ebx
  char v8; // r15
  unsigned __int64 Start; // r8
  unsigned __int64 End; // rsi
  bool v11; // cf
  int result; // eax
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+40h] [rbp-48h] BYREF
  PRTL_RANGE Range; // [rsp+98h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  v4 = *(_QWORD *)(a2 + 8);
  v7 = 0;
  Range = 0LL;
  v8 = 1;
  memset(&Iterator, 0, sizeof(Iterator));
  RtlGetFirstRange(a3, &Iterator, &Range);
  while ( Range )
  {
    Start = Range->Start;
    End = Range->End;
    v11 = Range->Start < v3;
    if ( Range->Start > v3 )
    {
      if ( v4 < Start )
        goto LABEL_17;
      v11 = Start < v3;
    }
    if ( !v11 || End >= v3 )
    {
      if ( v3 < Start )
        goto LABEL_10;
      if ( End >= v4 )
        return v7;
      if ( v3 <= Start )
      {
LABEL_10:
        if ( v4 < End )
        {
          if ( v3 < Start )
          {
            result = RtlAddRange(
                       RangeList,
                       v3,
                       Start - 1,
                       *(_BYTE *)(a2 + 32),
                       1u,
                       *(PVOID *)(a2 + 16),
                       *(PVOID *)(a2 + 24));
            if ( result < 0 )
              return result;
            v8 = 0;
            break;
          }
        }
        else
        {
          if ( v3 != Start )
          {
            result = RtlAddRange(
                       RangeList,
                       v3,
                       Start - 1,
                       *(_BYTE *)(a2 + 32),
                       1u,
                       *(PVOID *)(a2 + 16),
                       *(PVOID *)(a2 + 24));
            if ( result < 0 )
              return result;
          }
          if ( v4 == End )
            return v7;
        }
      }
      v3 = End + 1;
    }
LABEL_17:
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  if ( v8 )
    return RtlAddRange(RangeList, v3, v4, *(_BYTE *)(a2 + 32), 1u, *(PVOID *)(a2 + 16), *(PVOID *)(a2 + 24));
  return v7;
}
